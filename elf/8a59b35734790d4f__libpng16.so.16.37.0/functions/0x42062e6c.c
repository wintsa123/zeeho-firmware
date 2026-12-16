// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_hIST，使用字符串 "missing IHDR"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42062e6c
// 地址：0x42062e6c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42062e6c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  bool bVar5;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined2 auStack_21a [257];

  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 2) {
    FUN_420617cc();
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x19)) {
    uVar2 = param_3 >> 1;
    bVar5 = param_3 == 0x201;
    if (param_3 < 0x202) {
      bVar5 = *(ushort *)(param_1 + 0x288) == uVar2;
    }
    if (bVar5) {
      puVar3 = auStack_21a;
      puVar4 = puVar3 + uVar2;
      if (uVar2 != 0) {
        do {
          FUN_42061734(param_1,&local_21c,2);
          puVar3 = puVar3 + 1;
          *puVar3 = CONCAT11(local_21c,local_21b);
        } while (puVar3 != puVar4);
      }
      iVar1 = FUN_420617cc(param_1,0);
      if (iVar1 == 0) {
        png_set_hIST(param_1,param_2,auStack_21a + 1);
        return;
      }
    }
    else {
      FUN_420617cc(param_1);
      png_chunk_benign_error(param_1,"invalid");
    }
  }
  else {
    FUN_420617cc();
    png_chunk_benign_error(param_1,"duplicate");
  }
  return;
}
