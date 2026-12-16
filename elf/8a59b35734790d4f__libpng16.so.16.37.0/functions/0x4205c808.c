// 功能：实现 png_read_end：查询、读取或获取所需数据；调用 FUN_420555ac、FUN_420644f4、png_benign_error、FUN_42063c38、FUN_420617cc，使用字符串 "Read palette index exceeding num_palette"，并访问全局量 LAB_4205c89e，根据条件分支处理。
// 名称：png_read_end
// 地址：0x4205c808
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_read_end(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  iVar2 = FUN_420555ac(param_1,0x49444154);
  if (iVar2 == 0) {
    FUN_420644f4(param_1);
    cVar1 = *(char *)(param_1 + 0x297);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x297);
  }
  if ((cVar1 == '\x03') && ((int)(uint)*(ushort *)(param_1 + 0x288) < *(int *)(param_1 + 0x28c))) {
    png_benign_error(param_1,"Read palette index exceeding num_palette");
  }
  do {
    iVar2 = FUN_42063c38(param_1);
    iVar5 = *(int *)(param_1 + 0x264);
    if (iVar5 == 0x49444154) {
LAB_4205c89e:
      if (param_2 == 0) {
LAB_4205c902:
        FUN_420617cc(param_1,iVar2);
        uVar4 = *(uint *)(param_1 + 0x1bc);
      }
      else {
        iVar3 = FUN_420555ac(param_1,iVar5);
        if (iVar3 == 0) {
          if (iVar5 == 0x49444154) {
            if (((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x1c0) << 0x1c)) ||
               (*(int *)(param_1 + 0x1bc) << 0x12 < 0)) {
              png_benign_error(param_1,"..Too many IDATs found");
            }
            goto LAB_4205c902;
          }
          if (iVar5 == 0x504c5445) {
            FUN_42061d20(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x624b4744) {
            FUN_42062b54(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x6348524d) {
            FUN_420620ec(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x65584966) {
            FUN_42062d20(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x67414d41) {
            FUN_42061f18(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x68495354) {
            FUN_42062e6c(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x6f464673) {
            FUN_42063014(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x7043414c) {
            FUN_4206310c(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x7343414c) {
            FUN_42063364(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x70485973) {
            FUN_42062f40(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x73424954) {
            FUN_42061f9c(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x73524742) {
            FUN_42062270(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x69434350) {
            FUN_42062324(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x73504c54) {
            FUN_42062794(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x74455874) {
            FUN_420635b8(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x74494d45) {
            FUN_42063508(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x74524e53) {
            FUN_420629d8(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x7a545874) {
            FUN_420636a8(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else if (iVar5 == 0x69545874) {
            FUN_42063828(param_1,param_2,iVar2);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
          else {
            FUN_42063a38(param_1,param_2,iVar2,0);
            uVar4 = *(uint *)(param_1 + 0x1bc);
          }
        }
        else if (iVar5 == 0x49444154) {
          if (((iVar2 != 0) && (-1 < *(int *)(param_1 + 0x1c0) << 0x1c)) ||
             (*(int *)(param_1 + 0x1bc) << 0x12 < 0)) {
            png_benign_error(param_1,".Too many IDATs found");
          }
          FUN_42063a38(param_1,param_2,iVar2,iVar3);
          uVar4 = *(uint *)(param_1 + 0x1bc);
        }
        else {
          FUN_42063a38(param_1,param_2,iVar2);
          uVar4 = *(uint *)(param_1 + 0x1bc);
          if (iVar5 == 0x504c5445) {
            uVar4 = uVar4 | 2;
            *(uint *)(param_1 + 0x1bc) = uVar4;
          }
        }
      }
    }
    else {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x2000;
      if (iVar5 == 0x49454e44) {
        FUN_42061ed4(param_1,param_2,iVar2);
        uVar4 = *(uint *)(param_1 + 0x1bc);
      }
      else {
        if (iVar5 != 0x49484452) goto LAB_4205c89e;
        FUN_42061c1c(param_1,param_2,iVar2);
        uVar4 = *(uint *)(param_1 + 0x1bc);
      }
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      return;
    }
  } while( true );
}
