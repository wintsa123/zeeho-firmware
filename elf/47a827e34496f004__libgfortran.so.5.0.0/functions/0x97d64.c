// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cb3c、FUN_0009ca30、FUN_0009c9e8、_gfortran_os_error，使用字符串 "Completing record after ADVANCE_NO failed"，并访问全局量 DAT_000c49d8，根据条件分支处理。
// 名称：FUN_00097d64
// 地址：0x97d64
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00097d64(int *param_1)

{
  undefined1 *puVar1;

  if (0 < param_1[7]) {
    FUN_0009cb3c(param_1,param_1[7],1);
  }
  if ((*param_1 == DAT_000c49d8) || (*param_1 == DAT_000c49dc)) {
    FUN_0009ca30(param_1,param_1[10]);
    return;
  }
  puVar1 = (undefined1 *)FUN_0009c9e8(param_1,1);
  if (puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    _gfortran_os_error("Completing record after ADVANCE_NO failed");
  }
  *puVar1 = 10;
  FUN_0009ca30(param_1,param_1[10]);
  return;
}
