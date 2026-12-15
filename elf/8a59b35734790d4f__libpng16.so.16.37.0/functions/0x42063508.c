// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_tIME，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42063508
// 地址：0x42063508
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063508(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_28 [2];
  undefined2 local_26;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_20 [2];
  undefined2 local_1e;
  undefined2 local_1c;
  undefined1 local_1a;

  uVar2 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar2 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x16 < 0)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"duplicate");
    return;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x1bc) = uVar2 | 8;
  }
  if (param_3 != 7) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"invalid");
    return;
  }
  FUN_42061734(param_1,local_28);
  iVar1 = FUN_420617cc(param_1,0);
  if (iVar1 == 0) {
    local_1a = local_22;
    local_1e = local_26;
    local_1c = local_24;
    png_set_tIME(param_1,param_2,local_20);
  }
  return;
}
