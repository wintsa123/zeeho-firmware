// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_420617cc、png_chunk_benign_error、FUN_42061734、png_set_tRNS，使用字符串 "missing IHDR"，并访问全局量 LAB_42062a60，根据条件分支处理。
// 名称：FUN_420629d8
// 地址：0x420629d8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420629d8(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;

  iVar2 = *(int *)(param_1 + 0x1bc);
  if (-1 < iVar2 << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (iVar2 << 0x1d < 0) {
LAB_42062a60:
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1b < 0)) {
    FUN_420617cc(param_1,param_3);
    png_chunk_benign_error(param_1,"duplicate");
    return;
  }
  cVar1 = *(char *)(param_1 + 0x297);
  if (cVar1 == '\0') {
    if (param_3 != 2) {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"invalid");
      return;
    }
    FUN_42061734(param_1,&local_118);
    *(undefined2 *)(param_1 + 0x290) = 1;
    *(ushort *)(param_1 + 0x304) = CONCAT11(local_118,local_117);
  }
  else if (cVar1 == '\x02') {
    if (param_3 != 6) {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"invalid");
      return;
    }
    FUN_42061734(param_1,&local_118);
    *(undefined2 *)(param_1 + 0x290) = 1;
    *(ushort *)(param_1 + 0x2fe) = CONCAT11(local_118,local_117);
    *(ushort *)(param_1 + 0x300) = CONCAT11(local_116,local_115);
    *(ushort *)(param_1 + 0x302) = CONCAT11(local_114,local_113);
  }
  else {
    if (cVar1 != '\x03') {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"invalid with alpha channel");
      return;
    }
    if (-1 < iVar2 << 0x1e) goto LAB_42062a60;
    if ((*(ushort *)(param_1 + 0x288) < param_3) || (0xff < param_3 - 1)) {
      FUN_420617cc(param_1,param_3);
      png_chunk_benign_error(param_1,"invalid");
      return;
    }
    FUN_42061734(param_1,&local_118);
    *(short *)(param_1 + 0x290) = (short)param_3;
  }
  iVar2 = FUN_420617cc(param_1,0);
  if (iVar2 == 0) {
    png_set_tRNS(param_1,param_2,&local_118,*(undefined2 *)(param_1 + 0x290),param_1 + 0x2fc);
    return;
  }
  *(undefined2 *)(param_1 + 0x290) = 0;
  return;
}
