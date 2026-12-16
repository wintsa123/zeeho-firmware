// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000832d4、FUN_00084984、FUN_000833c8、FUN_00084a9c，使用字符串 "Escaped sequence: expecting \\"，并访问全局量 LAB_00084e1a，根据条件分支处理。
// 名称：FUN_00084d84
// 地址：0x84d84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00084d84(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 uVar5;
  char *pcVar6;
  uint uVar7;

  pcVar4 = *(char **)(param_1 + 4);
  if (*pcVar4 == '.') {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 == 0) {
      uVar1 = FUN_000832d4(param_1,6);
      pcVar4 = *(char **)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x1c) = uVar1;
    }
    else if (*(int *)(iVar3 + 4) == 3) {
      FUN_00084984(param_1,iVar3,*(undefined4 *)(param_1 + 0xc),6,0,0,0);
      pcVar4 = *(char **)(param_1 + 4);
    }
    *(char **)(param_1 + 4) = pcVar4 + 1;
    return;
  }
  if (*pcVar4 != '\\') {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    pcVar4 = "Escaped sequence: expecting \\";
    goto LAB_00084e1a;
  }
  pcVar6 = pcVar4 + 1;
  *(char **)(param_1 + 4) = pcVar6;
  uVar7 = (uint)(byte)pcVar4[1];
  if (uVar7 == 0x70) {
    *(char **)(param_1 + 4) = pcVar4 + 2;
    if (pcVar4[2] != '{') {
LAB_00084e5a:
      *(undefined4 *)(param_1 + 8) = 0x5aa;
      FUN_000833c8(param_1,"Expecting \'{\'");
      return;
    }
    *(char **)(param_1 + 4) = pcVar4 + 3;
    FUN_00084a9c();
    pcVar6 = *(char **)(param_1 + 4);
    if (*pcVar6 == '}') goto LAB_00084e52;
  }
  else {
    if (uVar7 != 0x50) {
      uVar2 = uVar7 - 0x28 & 0xff;
      if (uVar2 < 0x18) {
        if (-1 < (int)((0x80006fU >> uVar2) << 0x1f)) {
LAB_00084dbc:
          uVar2 = uVar7 - 0x5b & 0xff;
          if (uVar2 < 0x1a) {
            if ((int)((0x288000fU >> uVar2) << 0x1f) < 0) goto LAB_00084e9e;
            if ((uVar7 & 0xdb) != 0x53) goto LAB_00084f42;
            uVar7 = uVar7 - 0x43 & 0xff;
          }
          else {
            if ((uVar7 & 0xdb) != 0x53) {
LAB_00084f42:
              if (((uVar7 & 0xdf) != 0x49) && (1 < (uVar7 & 0xdf) - 0x43)) {
                *(undefined4 *)(param_1 + 8) = 0x5aa;
                pcVar4 = "Wrong escape sequence, misuse of character \'\\\'";
                goto LAB_00084e1a;
              }
            }
            uVar7 = uVar7 - 0x43 & 0xff;
            if (0x34 < uVar7) {
              uVar5 = 7;
              goto LAB_00084dec;
            }
          }
          uVar5 = (&DAT_000d2cec)[uVar7];
LAB_00084dec:
          iVar3 = *(int *)(param_1 + 0x1c);
          *(char **)(param_1 + 4) = pcVar4 + 2;
          if (iVar3 == 0) {
            uVar1 = FUN_000832d4(param_1,uVar5);
            *(undefined4 *)(param_1 + 0x1c) = uVar1;
            return;
          }
          if (*(int *)(iVar3 + 4) == 3) {
            FUN_00084984(param_1,iVar3,*(undefined4 *)(param_1 + 0xc),uVar5,0,0,0);
            return;
          }
          return;
        }
      }
      else if (2 < uVar7 - 0x7b) goto LAB_00084dbc;
LAB_00084e9e:
      iVar3 = *(int *)(param_1 + 0x1c);
      if (iVar3 == 0) {
        iVar3 = FUN_000832d4(param_1,2);
        *(int *)(param_1 + 0x1c) = iVar3;
        if (iVar3 != 0) {
          if (uVar7 == 0x72) {
            pcVar6 = *(char **)(param_1 + 4);
            *(undefined4 *)(iVar3 + 0x20) = 0xd;
          }
          else if (uVar7 == 0x74) {
            pcVar6 = *(char **)(param_1 + 4);
            *(undefined4 *)(iVar3 + 0x20) = 9;
          }
          else if (uVar7 == 0x6e) {
            pcVar6 = *(char **)(param_1 + 4);
            *(undefined4 *)(iVar3 + 0x20) = 10;
          }
          else {
            *(uint *)(iVar3 + 0x20) = uVar7;
            pcVar6 = *(char **)(param_1 + 4);
          }
          goto LAB_00084e52;
        }
      }
      else {
        if (*(int *)(iVar3 + 4) != 3) goto LAB_00084e52;
        if (uVar7 == 0x72) {
          uVar7 = 0xd;
        }
        else if (uVar7 == 0x74) {
          uVar7 = 9;
        }
        else if (uVar7 == 0x6e) {
          uVar7 = 10;
        }
        FUN_00084984(param_1,iVar3,*(undefined4 *)(param_1 + 0xc),2,uVar7,uVar7,0);
      }
      pcVar6 = *(char **)(param_1 + 4);
LAB_00084e52:
      *(char **)(param_1 + 4) = pcVar6 + 1;
      return;
    }
    *(char **)(param_1 + 4) = pcVar4 + 2;
    if (pcVar4[2] != '{') goto LAB_00084e5a;
    *(char **)(param_1 + 4) = pcVar4 + 3;
    FUN_00084a9c();
    pcVar4 = *(char **)(param_1 + 4);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x1c) = 1;
    if (*pcVar4 == '}') {
      *(char **)(param_1 + 4) = pcVar4 + 1;
      return;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0x5aa;
  pcVar4 = "Expecting \'}\'";
LAB_00084e1a:
  FUN_000833c8(param_1,pcVar4);
  return;
}
