// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212f0、FUN_00021342、FUN_0002158c、strcmp、avio_seek，使用字符串 "captions"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000215ac
// 地址：0x215ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000215ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  byte *pbVar5;
  longlong lVar6;
  uint local_83c;
  int local_838;
  int iStack_834;
  int local_830;
  int iStack_82c;
  char *local_828 [256];
  undefined4 local_428;
  undefined4 uStack_424;
  int local_420;

  FUN_000212f0(param_1,&local_83c);
  iVar1 = FUN_00021342(param_1,&local_83c,0x7b);
  if (-1 < iVar1) {
    iVar1 = FUN_0002158c(param_1,&local_83c,local_828);
    if (((-1 < iVar1) && (iVar1 = strcmp(local_828[0],"captions"), iVar1 == 0)) &&
       (iVar1 = FUN_00021342(param_1,&local_83c,0x5b), -1 < iVar1)) {
      while( true ) {
        local_830 = 0;
        iStack_82c = -0x80000000;
        local_838 = 0;
        iStack_834 = -0x80000000;
        local_420 = 0;
        uVar2 = FUN_00021342(param_1,&local_83c,0x7b);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        lVar6 = avio_seek(param_1,1,0,0,1);
        while( true ) {
          uVar2 = FUN_0002158c(param_1,&local_83c,local_828);
          pcVar4 = local_828[0];
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          iVar1 = strcmp(local_828[0],"startOfParagraph");
          if (iVar1 == 0) {
            FUN_0002131a(param_1,&local_83c);
            if (local_83c == 0x66) {
              pcVar4 = "false";
            }
            else {
              if (local_83c != 0x74) {
                return 0xbebbb1b7;
              }
              pcVar4 = "true";
            }
            pbVar5 = (byte *)(pcVar4 + -1);
            while( true ) {
              pbVar5 = pbVar5 + 1;
              if (*pbVar5 == 0) break;
              if (local_83c != *pbVar5) {
                return 0xbebbb1b7;
              }
              FUN_000212f0(param_1,&local_83c);
            }
            if ((local_83c | 0x20) - 0x61 < 0x1a) {
              return 0xbebbb1b7;
            }
          }
          else {
            iVar1 = strcmp(pcVar4,"content");
            if (iVar1 == 0) {
              uVar2 = FUN_00021372(param_1,&local_83c,&local_428,1);
            }
            else {
              iVar1 = strcmp(pcVar4,"startTime");
              if (iVar1 == 0) {
                piVar3 = &local_838;
              }
              else {
                iVar1 = strcmp(pcVar4,"duration");
                if (iVar1 != 0) {
                  return 0xbebbb1b7;
                }
                piVar3 = &local_830;
              }
              uVar2 = FUN_00021538(param_1,&local_83c,piVar3);
            }
            if ((int)uVar2 < 0) {
              return uVar2;
            }
          }
          FUN_0002131a(param_1,&local_83c);
          if (local_83c != 0x2c) break;
          FUN_000212f0(param_1,&local_83c);
        }
        uVar2 = FUN_00021342(param_1,&local_83c,0x7d);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if (local_420 == 0) {
          return 0xbebbb1b7;
        }
        if (iStack_834 == -0x80000000 && local_838 == 0) {
          return 0xbebbb1b7;
        }
        if (iStack_82c == -0x80000000 && local_830 == 0) {
          return 0xbebbb1b7;
        }
        iVar1 = FUN_00097a04(param_2,local_428,uStack_424,0);
        if (iVar1 == 0) {
          return 0xfffffff4;
        }
        *(int *)(iVar1 + 0x30) = local_830;
        *(ulonglong *)(iVar1 + 8) = CONCAT44(iStack_834,local_838);
        *(longlong *)(iVar1 + 0x40) = lVar6 + -1;
        av_bprint_finalize(&local_428,0);
        FUN_0002131a(param_1,&local_83c);
        if (local_83c != 0x2c) break;
        FUN_000212f0(param_1,&local_83c);
      }
      uVar2 = FUN_00021342(param_1,&local_83c,0x5d);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = FUN_00021342(param_1,&local_83c,0x7d);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_0002131a(param_1,&local_83c);
      if (local_83c == 0xdfb9b0bb) {
        return 0;
      }
      if ((int)local_83c < 0) {
        return local_83c;
      }
    }
  }
  return 0xbebbb1b7;
}
