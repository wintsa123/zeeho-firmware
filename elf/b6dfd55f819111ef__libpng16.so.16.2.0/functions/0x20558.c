// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f9ce、FUN_0001f890、png_set_tRNS、png_chunk_benign_error，使用字符串 "missing IHDR"，并访问全局量 LAB_00020582，根据条件分支处理。
// 名称：FUN_00020558
// 地址：0x20558
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00020558(int param_1,int param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 local_10c;
  undefined1 local_10b;

  iVar3 = *(int *)(param_1 + 0x1bc);
  if (-1 < iVar3 << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (-1 < iVar3 << 0x1d) {
    if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x1b < 0)) {
      FUN_0001f9ce(param_1,param_3);
      pcVar2 = "duplicate";
      goto LAB_00020582;
    }
    cVar1 = *(char *)(param_1 + 0x29f);
    if (cVar1 == '\0') {
      if (param_3 == 2) {
        FUN_0001f890(param_1,&local_110,2);
        *(undefined2 *)(param_1 + 0x298) = 1;
        *(ushort *)(param_1 + 0x308) = CONCAT11(local_110,local_10f);
LAB_000205d6:
        iVar3 = FUN_0001f9ce(param_1,0);
        if (iVar3 == 0) {
          png_set_tRNS(param_1,param_2,&local_110,*(undefined2 *)(param_1 + 0x298),param_1 + 0x300);
          return;
        }
        *(undefined2 *)(param_1 + 0x298) = 0;
        return;
      }
      FUN_0001f9ce(param_1,param_3);
      pcVar2 = "invalid";
      goto LAB_00020582;
    }
    if (cVar1 == '\x02') {
      if (param_3 == 6) {
        FUN_0001f890(param_1,&local_110,6);
        *(undefined2 *)(param_1 + 0x298) = 1;
        *(ushort *)(param_1 + 0x302) = CONCAT11(local_110,local_10f);
        *(ushort *)(param_1 + 0x304) = CONCAT11(local_10e,local_10d);
        *(ushort *)(param_1 + 0x306) = CONCAT11(local_10c,local_10b);
        goto LAB_000205d6;
      }
      FUN_0001f9ce(param_1,param_3);
      pcVar2 = "invalid";
      goto LAB_00020582;
    }
    if (cVar1 != '\x03') {
      FUN_0001f9ce(param_1,param_3);
      pcVar2 = "invalid with alpha channel";
      goto LAB_00020582;
    }
    if (iVar3 << 0x1e < 0) {
      if ((param_3 <= *(ushort *)(param_1 + 0x290)) && (param_3 - 1 < 0x100)) {
        FUN_0001f890(param_1,&local_110,param_3);
        *(short *)(param_1 + 0x298) = (short)param_3;
        goto LAB_000205d6;
      }
      FUN_0001f9ce(param_1,param_3);
      pcVar2 = "invalid";
      goto LAB_00020582;
    }
  }
  FUN_0001f9ce(param_1,param_3);
  pcVar2 = "out of place";
LAB_00020582:
  png_chunk_benign_error(param_1,pcVar2);
  return;
}
