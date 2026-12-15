// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420567e8、FUN_42056634、FUN_42054a58、png_error、png_benign_error，使用字符串 "internal error checking chromaticities"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42056bf8
// 地址：0x42056bf8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42056bf8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [36];

  iVar1 = FUN_420567e8(auStack_3c,param_3);
  if ((iVar1 == 0) && (iVar1 = FUN_42056634(auStack_3c,param_3), iVar1 == 0)) {
    uVar2 = FUN_42054a58(param_1,param_2,param_3,auStack_3c,param_4);
    return uVar2;
  }
  if (iVar1 != 1) {
    *(ushort *)(param_2 + 0x4a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal error checking chromaticities");
  }
  *(ushort *)(param_2 + 0x4a) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  png_benign_error(param_1,"invalid chromaticities");
  return 0;
}
