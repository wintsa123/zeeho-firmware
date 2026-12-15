// 功能：ReflectFactory::newInstance：确保静态 constructors 哈希表初始化后，按类名 QByteArray 计算 qHash 并遍历桶链比较键，找到对应节点则调用其保存的构造函数指针（传入 QWidget*）返回新对象，否则返回 0。
// 名称：newInstance
// 地址：0x124fe0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ReflectFactory::newInstance(QByteArray const&, QWidget*) */

undefined4 ReflectFactory::newInstance(QByteArray *param_1,QWidget *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar6;
  undefined4 *puVar7;
  QByteArray *pQVar8;

  DataMemoryBarrier(0x1b);
  puVar6 = &constructors()::instance;
  if ((((byte)constructors()::instance & 1) == 0) &&
     (pQVar8 = param_1, iVar2 = __cxa_guard_acquire(&constructors()::instance), iVar2 != 0)) {
    constructors()::instance = &QHashData::shared_null;
    __cxa_guard_release(&constructors()::instance);
    __aeabi_atexit(&constructors()::instance,QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash,
                   &DAT_02135d08,QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash,pQVar8,
                   QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash);
  }
  if (constructors()::instance[3] != 0) {
    iVar2 = 0;
    if (constructors()::instance[6] != 0) {
      iVar2 = qHash(param_1,constructors()::instance[7]);
    }
    puVar1 = constructors()::instance;
    if (constructors()::instance[6] != 0) {
      __aeabi_uidivmod(iVar2);
      puVar6 = (undefined4 *)(puVar1[1] + extraout_r1 * 4);
      while (puVar7 = (undefined4 *)*puVar6, puVar1 != puVar7) {
        if (iVar2 == puVar7[1]) {
          iVar3 = *(int *)param_1;
          iVar5 = puVar7[2];
          if ((*(size_t *)(iVar3 + 4) == *(size_t *)(iVar5 + 4)) &&
             (iVar3 = memcmp((void *)(iVar3 + *(int *)(iVar3 + 0xc)),
                             (void *)(*(int *)(iVar5 + 0xc) + iVar5),*(size_t *)(iVar3 + 4)),
             iVar3 == 0)) break;
        }
        puVar6 = puVar7;
      }
    }
    if (((undefined4 *)*puVar6 != puVar1) &&
       (UNRECOVERED_JUMPTABLE = (code *)((undefined4 *)*puVar6)[3],
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0012508a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*UNRECOVERED_JUMPTABLE)(param_2);
      return uVar4;
    }
  }
  return 0;
}
