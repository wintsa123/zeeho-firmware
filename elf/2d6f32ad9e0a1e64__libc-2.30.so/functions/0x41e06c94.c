// 功能：实现 hcreate_r：处理相关业务逻辑；调用 coprocessor_movefromRt、calloc、FUN_41e2f064，操作全局量 LAB_41e06cdc，根据条件分支处理，包含循环遍历。
// 名称：hcreate_r
// 地址：0x41e06c94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int hcreate_r(size_t __nel,hsearch_data *__htab)

{
  _ENTRY *p_Var1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar6;

  if (__htab == (hsearch_data *)0x0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return 0;
  }
  if (__htab->table != (_ENTRY *)0x0) {
    return 0;
  }
  if (__nel < 3) {
    __nel = 3;
  }
  uVar4 = __nel | 1;
  if (uVar4 < 0xfffffffe) {
    do {
      if (uVar4 < 9) {
LAB_41e06cdc:
        __htab->filled = 0;
        __htab->size = uVar4;
        p_Var1 = calloc(uVar4 + 1,0xc);
        __htab->table = p_Var1;
        return (uint)(p_Var1 != (_ENTRY *)0x0);
      }
      if (0x55555555 < uVar4 * -0x55555555) {
        uVar3 = 3;
        do {
          uVar3 = uVar3 + 2;
          uVar6 = FUN_41e2f064(uVar4,uVar3);
          if ((uint)uVar6 < uVar3) goto LAB_41e06cdc;
        } while ((int)((ulonglong)uVar6 >> 0x20) != 0);
      }
      uVar3 = uVar4 + 2;
      bVar5 = uVar4 == 0xfffffffb;
      uVar4 = uVar3;
    } while (uVar3 < 0xfffffffd || bVar5);
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
  return 0;
}
