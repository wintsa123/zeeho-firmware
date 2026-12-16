// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690、FUN_00018efc，操作全局量 DAT_00097f54、DAT_00097f58，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019148
// 地址：0x19148
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019148(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  cVar2 = DAT_00097f54;
  if (0xfffffff7 < param_1) {
    return (undefined4 *)0x0;
  }
  iVar5 = param_1 + 8;
  if (param_3 == 0) {
    param_3 = 8;
  }
  if (param_2 == 0) {
    do {
      ExclusiveAccess(0x97f54);
      bVar1 = (bool)hasExclusiveAccess(0x97f54);
    } while (!bVar1);
    DAT_00097f54 = 1;
    DataMemoryBarrier(0x1b);
    if (cVar2 != '\0') {
      FUN_00018690();
    }
    uVar3 = FUN_00018efc();
    puVar4 = (undefined4 *)FUN_00019fbc(uVar3,&DAT_00097f58,iVar5,param_3);
    DataMemoryBarrier(0x1b);
    DAT_00097f54 = '\0';
  }
  else {
    uVar3 = FUN_00018efc();
    puVar4 = (undefined4 *)FUN_00019fbc(uVar3,param_2,iVar5,param_3);
  }
  if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018ec8(iVar5);
  }
  *puVar4 = 0xbcebc041;
  puVar4[1] = 0x6a6cb03a;
  return puVar4 + 2;
}
