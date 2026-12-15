// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084d84、FUN_000833c8、xmlStringCurrentChar、FUN_00084984，使用字符串 "Expecting \']\'"，并访问全局量 LAB_00085024，按多分支选择处理路径。
// 名称：FUN_00084f90
// 地址：0x84f90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00084f90(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_24 [2];

  pbVar2 = *(byte **)(param_1 + 4);
  uVar4 = (uint)*pbVar2;
  do {
    if (uVar4 == 0x5c) {
      FUN_00084d84(param_1);
      pbVar2 = *(byte **)(param_1 + 4);
    }
    else if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 8) = 0x5aa;
      FUN_000833c8(param_1,"Expecting \']\'");
      pbVar2 = *(byte **)(param_1 + 4);
    }
    else if ((uVar4 - 0x5b & 0xfd) == 0) {
      *(undefined4 *)(param_1 + 8) = 0x5aa;
      FUN_000833c8(param_1,"Expecting a char range");
      pbVar2 = *(byte **)(param_1 + 4);
    }
    else {
      iVar1 = xmlStringCurrentChar(0,pbVar2,local_24);
      if (iVar1 == 0x2d) {
        iVar3 = *(int *)(param_1 + 4);
        if ((*(char *)(iVar3 + 1) != ']') &&
           (*(char *)(iVar3 + -1) != '^' && *(char *)(iVar3 + -1) != '[')) {
          pbVar2 = (byte *)(iVar3 + local_24[0]);
          *(byte **)(param_1 + 4) = pbVar2;
          goto LAB_00085024;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 4);
      }
      iVar5 = iVar3 + local_24[0];
      *(int *)(param_1 + 4) = iVar5;
      if ((*(char *)(iVar3 + local_24[0]) == '-') && (*(char *)(iVar5 + 1) != ']')) {
        *(int *)(param_1 + 4) = iVar5 + 1;
        if (*(char *)(iVar5 + 1) == '\\') {
          *(int *)(param_1 + 4) = iVar5 + 2;
          uVar4 = (uint)*(byte *)(iVar5 + 2);
          switch(*(byte *)(iVar5 + 2)) {
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2d:
          case 0x2e:
          case 0x3f:
          case 0x5b:
          case 0x5c:
          case 0x5d:
          case 0x5e:
          case 0x7b:
          case 0x7c:
          case 0x7d:
            break;
          default:
            *(undefined4 *)(param_1 + 8) = 0x5aa;
            FUN_000833c8(param_1,"Invalid escape value");
            pbVar2 = *(byte **)(param_1 + 4);
            goto LAB_00085024;
          case 0x6e:
            uVar4 = 10;
            local_24[0] = 1;
            goto LAB_00085010;
          case 0x72:
            uVar4 = 0xd;
            break;
          case 0x74:
            uVar4 = 9;
          }
          local_24[0] = 1;
        }
        else {
          if ((*(char *)(iVar5 + 1) + 0xa5U & 0xfd) == 0) {
            *(undefined4 *)(param_1 + 8) = 0x5aa;
            FUN_000833c8(param_1,"Expecting the end of a char range");
            pbVar2 = *(byte **)(param_1 + 4);
            goto LAB_00085024;
          }
          uVar4 = xmlStringCurrentChar(0,iVar5 + 1,local_24);
        }
LAB_00085010:
        if ((int)uVar4 < iVar1) {
          *(undefined4 *)(param_1 + 8) = 0x5aa;
          FUN_000833c8(param_1,"End of range is before start of range");
          pbVar2 = *(byte **)(param_1 + 4);
        }
        else {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_24[0];
          FUN_00084984(param_1,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc),2,
                       iVar1,uVar4,0);
          pbVar2 = *(byte **)(param_1 + 4);
        }
      }
      else {
        FUN_00084984(param_1,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc),2,iVar1,
                     iVar1,0);
        pbVar2 = *(byte **)(param_1 + 4);
      }
    }
LAB_00085024:
    uVar4 = (uint)*pbVar2;
    if ((uVar4 - 0x5d < 2 || (uVar4 == 0x2d || uVar4 == 0)) || (*(int *)(param_1 + 8) != 0)) {
      return;
    }
  } while( true );
}
