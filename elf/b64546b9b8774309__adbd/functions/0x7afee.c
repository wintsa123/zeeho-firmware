// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002724c、FUN_0003dbde、FUN_0003fa24、FUN_0007ae80、FUN_000228ba，使用字符串 "Error in encoding "，并访问全局量 LAB_0007b78c，根据条件分支处理。
// 名称：FUN_0007afee
// 地址：0x7afee
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007afee(undefined4 param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  int local_7c;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;

  local_18 = 0;
  local_6c = 0;
  local_20 = (int *)0x0;
  local_34 = 6;
  local_58 = *param_2;
  local_38 = param_3 + local_58;
  local_14 = local_58 - 1;
  local_7c = param_3;
  while ((local_58 < local_38 && (local_14 < local_58))) {
    local_14 = local_58;
    local_3c = FUN_0002724c(&local_58,&local_60,&local_64,&local_68,local_7c);
    if ((local_3c & 0x80) != 0) {
      iVar1 = FUN_0003dbde(param_1,"Error in encoding\n",0x12);
      if (0 < iVar1) {
        local_18 = 0;
      }
      goto LAB_0007b78c;
    }
    local_40 = local_58 - local_14;
    local_7c = local_7c - local_40;
    iVar1 = FUN_0003fa24(param_1,"%5ld:",param_4 + (local_14 - *param_2));
    if (iVar1 < 1) goto LAB_0007b78c;
    if (local_3c == 0x21) {
      iVar1 = FUN_0003fa24(param_1,"d=%-2d hl=%ld l=inf  ",param_5,local_40);
    }
    else {
      iVar1 = FUN_0003fa24(param_1,"d=%-2d hl=%ld l=%4ld ",param_5,local_40,local_60);
    }
    if (iVar1 < 1) goto LAB_0007b78c;
    if (param_6 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_5;
    }
    iVar1 = FUN_0007ae80(param_1,local_64,local_68,local_3c,iVar1);
    if (iVar1 == 0) goto LAB_0007b78c;
    if ((local_3c & 0x20) == 0) {
      if (local_68 == 0) {
        local_1c = 0;
        if (((((local_64 == 0x13) || (local_64 == 0x14)) || (local_64 == 0x16)) ||
            ((local_64 == 0x1a || (local_64 == 0x12)))) ||
           ((local_64 == 0xc || ((local_64 == 0x17 || (local_64 == 0x18)))))) {
          iVar1 = FUN_0003dbde(param_1,&DAT_000c6a0c,1);
          if ((iVar1 < 1) ||
             ((0 < local_60 && (iVar1 = FUN_0003dbde(param_1,local_58,local_60), iVar1 != local_60))
             )) goto LAB_0007b78c;
        }
        else if (local_64 == 6) {
          local_5c = local_14;
          iVar1 = FUN_000228ba(&local_6c,&local_5c,local_60 + local_40);
          if (iVar1 == 0) {
            iVar1 = FUN_0003dbde(param_1,":BAD OBJECT",0xb);
            if (iVar1 < 1) goto LAB_0007b78c;
          }
          else {
            iVar1 = FUN_0003dbde(param_1,&DAT_000c6a0c,1);
            if (iVar1 < 1) goto LAB_0007b78c;
            FUN_00022804(param_1,local_6c);
          }
        }
        else if (local_64 == 1) {
          local_5c = local_14;
          local_4c = FUN_00099538(0,&local_5c,local_60 + local_40);
          if ((local_4c < 0) && (iVar1 = FUN_0003dbde(param_1,"Bad boolean\n",0xc), iVar1 < 1))
          goto LAB_0007b78c;
          FUN_0003fa24(param_1,&DAT_000c6a2c,local_4c);
        }
        else if (local_64 != 0x1e) {
          if (local_64 == 4) {
            local_28 = 1;
            local_5c = local_14;
            local_20 = (int *)FUN_00026930(0,&local_5c,local_60 + local_40);
            if ((local_20 != (int *)0x0) && (0 < *local_20)) {
              local_5c = local_20[2];
              for (local_24 = 0; local_24 < *local_20; local_24 = local_24 + 1) {
                if (((((*(byte *)(local_24 + local_5c) < 0x20) &&
                      (*(char *)(local_24 + local_5c) != '\n')) &&
                     (*(char *)(local_24 + local_5c) != '\r')) &&
                    (*(char *)(local_24 + local_5c) != '\t')) ||
                   (0x7e < *(byte *)(local_24 + local_5c))) {
                  local_28 = 0;
                  break;
                }
              }
              if (local_28 == 0) {
                if (param_7 == 0) {
                  iVar1 = FUN_0003dbde(param_1,"[HEX DUMP]:",0xb);
                  if (iVar1 < 1) goto LAB_0007b78c;
                  for (local_24 = 0; local_24 < *local_20; local_24 = local_24 + 1) {
                    iVar1 = FUN_0003fa24(param_1,&DAT_000c6a3c,*(undefined1 *)(local_24 + local_5c))
                    ;
                    if (iVar1 < 1) goto LAB_0007b78c;
                  }
                }
                else {
                  if ((local_1c == 0) && (iVar1 = FUN_0003dbde(param_1,&DAT_000c69ec,1), iVar1 < 1))
                  goto LAB_0007b78c;
                  if ((param_7 == -1) || (*local_20 < param_7)) {
                    iVar1 = *local_20;
                  }
                  else {
                    iVar1 = param_7;
                  }
                  iVar1 = FUN_0009736e(param_1,local_5c,iVar1,local_34);
                  if (iVar1 < 1) goto LAB_0007b78c;
                  local_1c = 1;
                }
              }
              else {
                iVar1 = FUN_0003dbde(param_1,&DAT_000c6a0c,1);
                if ((iVar1 < 1) || (iVar1 = FUN_0003dbde(param_1,local_5c,*local_20), iVar1 < 1))
                goto LAB_0007b78c;
              }
            }
            if (local_20 != (int *)0x0) {
              FUN_00027a16(local_20);
              local_20 = (int *)0x0;
            }
          }
          else if (local_64 == 2) {
            local_5c = local_14;
            local_48 = (int *)FUN_000267b0(0,&local_5c,local_60 + local_40);
            if (local_48 == (int *)0x0) {
              iVar1 = FUN_0003dbde(param_1,"BAD INTEGER",0xb);
joined_r0x0007b596:
              if (iVar1 < 1) goto LAB_0007b78c;
            }
            else {
              iVar1 = FUN_0003dbde(param_1,&DAT_000c6a0c,1);
              if ((iVar1 < 1) ||
                 ((local_48[1] == 0x102 &&
                  (iVar1 = FUN_0003dbde(param_1,&DAT_000c6a44,1), iVar1 < 1)))) goto LAB_0007b78c;
              for (local_2c = 0; local_2c < *local_48; local_2c = local_2c + 1) {
                iVar1 = FUN_0003fa24(param_1,&DAT_000c6a3c,*(undefined1 *)(local_2c + local_48[2]));
                if (iVar1 < 1) goto LAB_0007b78c;
              }
              if (*local_48 == 0) {
                iVar1 = FUN_0003dbde(param_1,&DAT_000c6a48,2);
                goto joined_r0x0007b596;
              }
            }
            FUN_00027a16(local_48);
          }
          else if (local_64 == 10) {
            local_5c = local_14;
            local_44 = (int *)FUN_00026830(0,&local_5c,local_60 + local_40);
            if (local_44 == (int *)0x0) {
              iVar1 = FUN_0003dbde(param_1,"BAD ENUMERATED",0xb);
joined_r0x0007b66c:
              if (iVar1 < 1) goto LAB_0007b78c;
            }
            else {
              iVar1 = FUN_0003dbde(param_1,&DAT_000c6a0c,1);
              if ((iVar1 < 1) ||
                 ((local_44[1] == 0x10a &&
                  (iVar1 = FUN_0003dbde(param_1,&DAT_000c6a44,1), iVar1 < 1)))) goto LAB_0007b78c;
              for (local_30 = 0; local_30 < *local_44; local_30 = local_30 + 1) {
                iVar1 = FUN_0003fa24(param_1,&DAT_000c6a3c,*(undefined1 *)(local_30 + local_44[2]));
                if (iVar1 < 1) goto LAB_0007b78c;
              }
              if (*local_44 == 0) {
                iVar1 = FUN_0003dbde(param_1,&DAT_000c6a48,2);
                goto joined_r0x0007b66c;
              }
            }
            FUN_00027a16(local_44);
          }
          else if ((0 < local_60) && (param_7 != 0)) {
            iVar1 = FUN_0003dbde(param_1,&DAT_000c69ec,1);
            if (0 < iVar1) {
              if ((param_7 == -1) || (local_60 < param_7)) {
                iVar1 = local_60;
              }
              else {
                iVar1 = param_7;
              }
              iVar1 = FUN_0009736e(param_1,local_58,iVar1,local_34);
              if (0 < iVar1) {
                local_1c = 1;
                goto LAB_0007b6d6;
              }
            }
            goto LAB_0007b78c;
          }
        }
LAB_0007b6d6:
        if ((local_1c == 0) && (iVar1 = FUN_0003dbde(param_1,&DAT_000c69ec,1), iVar1 < 1))
        goto LAB_0007b78c;
        local_58 = local_58 + local_60;
        if ((local_64 == 0) && (local_68 == 0)) {
          local_18 = 2;
          goto LAB_0007b78c;
        }
      }
      else {
        local_58 = local_58 + local_60;
        iVar1 = FUN_0003dbde(param_1,&DAT_000c69ec,1);
        if (iVar1 < 1) goto LAB_0007b78c;
      }
    }
    else {
      local_50 = local_58 + local_60;
      iVar1 = FUN_0003dbde(param_1,&DAT_000c69ec,1);
      if (iVar1 < 1) goto LAB_0007b78c;
      if (local_7c < local_60) {
        FUN_0003fa24(param_1,"length is greater than %ld\n",local_7c);
        local_18 = 0;
        goto LAB_0007b78c;
      }
      if ((local_3c == 0x21) && (local_60 == 0)) {
        do {
          local_54 = FUN_0007afee(param_1,&local_58,local_38 - local_58,
                                  (local_58 - *param_2) + param_4,param_5 + 1,param_6,param_7);
          if (local_54 == 0) {
            local_18 = 0;
            goto LAB_0007b78c;
          }
        } while ((local_54 != 2) && (local_58 < local_38));
      }
      else {
        while (local_58 < local_50) {
          local_54 = FUN_0007afee(param_1,&local_58,local_60,(local_58 - *param_2) + param_4,
                                  param_5 + 1,param_6,param_7);
          if (local_54 == 0) {
            local_18 = 0;
            goto LAB_0007b78c;
          }
        }
      }
    }
    local_7c = local_7c - local_60;
  }
  local_18 = 1;
LAB_0007b78c:
  if (local_6c != 0) {
    FUN_00022b3a(local_6c);
  }
  if (local_20 != (int *)0x0) {
    FUN_00027a16(local_20);
  }
  *param_2 = local_58;
  return local_18;
}
