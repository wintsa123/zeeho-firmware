// 功能：ExternalRefCountData：读取 AndRef。
// 名称：getAndRef
// 地址：0x4150b6f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountData::getAndRef(QObject const*) */

undefined4 * QtSharedPointer::ExternalRefCountData::getAndRef(QObject *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *(int *)(param_1 + 4);
  puVar4 = *(undefined4 **)(iVar5 + 0x3c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = operator_new(0xc);
    *puVar4 = 2;
    puVar4[1] = 0xffffffff;
    piVar3 = (int *)(iVar5 + 0x3c);
    DataMemoryBarrier(0x1f);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar6 = iVar2 == 0;
      if (bVar6) {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
        iVar2 = 1;
        if (bVar1) {
          iVar2 = 0;
          *piVar3 = (int)puVar4;
        }
      }
    } while (bVar6 && iVar2 == 1);
    if (iVar2 == 0) {
      return puVar4;
    }
    operator_delete(puVar4);
    puVar4 = *(undefined4 **)(iVar5 + 0x3c);
    DataMemoryBarrier(0x1f);
  }
  FUN_414d7b82(puVar4);
  return puVar4;
}
