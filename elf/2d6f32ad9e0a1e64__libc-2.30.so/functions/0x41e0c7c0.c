// 功能：实现 ulckpwdf：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、close，操作全局量 DAT_41e617d4、DAT_41e63748，根据条件分支处理，包含循环遍历。
// 名称：ulckpwdf
// 地址：0x41e0c7c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ulckpwdf(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  bool bVar3;

  iVar2 = DAT_41e617d4;
  if (DAT_41e617d4 != -1) {
    do {
      ExclusiveAccess(0x41e63748);
      bVar3 = DAT_41e63748 == 0;
      if (!bVar3) goto LAB_41e0c7e6;
      bVar3 = (bool)hasExclusiveAccess(0x41e63748);
    } while (!bVar3);
    DAT_41e63748 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_41e0c7e6:
    if (!bVar3) {
      FUN_41dc3328();
    }
    iVar2 = close(DAT_41e617d4);
    iVar1 = DAT_41e63748;
    DAT_41e617d4 = -1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e63748);
      bVar3 = (bool)hasExclusiveAccess(0x41e63748);
    } while (!bVar3);
    DAT_41e63748 = 0;
    if (1 < iVar1) {
      FUN_41d88d10(&DAT_41e63748,0x81,1,0,in_r3);
    }
  }
  return iVar2;
}
