// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、FUN_42061628，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42061f18
// 地址：0x42061f18
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42061f18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [8];

  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if (param_3 != 4) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"invalid");
    return;
  }
  FUN_42061734(param_1,auStack_1c);
  iVar1 = FUN_420617cc(param_1,0);
  if (iVar1 == 0) {
    uVar2 = FUN_42061628(auStack_1c);
    FUN_42056d00(param_1,param_1 + 0x410,uVar2);
    FUN_420556d8(param_1,param_2);
  }
  return;
}
