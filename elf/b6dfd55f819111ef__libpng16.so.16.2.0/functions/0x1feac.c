// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_chunk_error、FUN_0001f890、FUN_0001f9ce、FUN_0001f7a0、FUN_000166b8，使用字符串 "missing IHDR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001feac
// 地址：0x1feac
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001feac(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) == 0) {
    if (param_3 == 0x20) {
      FUN_0001f890(param_1,auStack_68);
      iVar2 = FUN_0001f9ce(param_1,0);
      if (iVar2 != 0) {
        return;
      }
      iVar2 = FUN_0001f7a0(auStack_68);
      local_30 = iVar2;
      iVar3 = FUN_0001f7a0(auStack_64);
      local_2c = iVar3;
      iVar4 = FUN_0001f7a0(auStack_60);
      local_48 = iVar4;
      iVar5 = FUN_0001f7a0(auStack_5c);
      local_44 = iVar5;
      iVar6 = FUN_0001f7a0(auStack_58);
      local_40 = iVar6;
      iVar7 = FUN_0001f7a0(auStack_54);
      local_3c = iVar7;
      local_38 = FUN_0001f7a0(auStack_50);
      uVar9 = FUN_0001f7a0(auStack_4c,local_38);
      local_34 = (int)uVar9;
      if (((((iVar2 == -1) || (iVar3 == -1)) || (iVar4 == -1)) || ((iVar5 == -1 || (iVar6 == -1))))
         || ((iVar7 == -1 || (((int)((ulonglong)uVar9 >> 0x20) == -1 || (local_34 == -1)))))) {
        pcVar8 = "invalid values";
      }
      else {
        uVar1 = *(ushort *)(param_1 + 0x46e);
        if (*(short *)(param_1 + 0x46e) < 0) {
          return;
        }
        if (-1 < (int)((uint)uVar1 << 0x1b)) {
          *(ushort *)(param_1 + 0x46e) = uVar1 | 0x10;
          FUN_000166b8(param_1,param_1 + 0x424,&local_48,1);
          FUN_000154c6(param_1,param_2);
          return;
        }
        *(ushort *)(param_1 + 0x46e) = ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
        FUN_000154c6(param_1,param_2);
        pcVar8 = "duplicate";
      }
    }
    else {
      FUN_0001f9ce(param_1,param_3);
      pcVar8 = "invalid";
    }
  }
  else {
    FUN_0001f9ce(param_1,param_3);
    pcVar8 = "out of place";
  }
  png_chunk_benign_error(param_1,pcVar8);
  return;
}
