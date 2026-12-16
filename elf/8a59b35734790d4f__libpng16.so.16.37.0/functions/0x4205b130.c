// 功能：实现 png_read_info：查询、读取或获取所需数据；调用 FUN_420616b8、FUN_42063c38、FUN_42061c1c、FUN_42061ed4、FUN_420555ac，使用字符串 "Missing IHDR before IDAT"，根据条件分支处理，包含循环遍历。
// 名称：png_read_info
// 地址：0x4205b130
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_read_info(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  FUN_420616b8();
  while( true ) {
    uVar1 = FUN_42063c38(param_1);
    iVar4 = *(int *)(param_1 + 0x264);
    uVar3 = *(uint *)(param_1 + 0x1bc);
    if (iVar4 == 0x49444154) break;
    if ((int)(uVar3 << 0x1d) < 0) {
      *(uint *)(param_1 + 0x1bc) = uVar3 | 0x2008;
    }
    if (iVar4 == 0x49484452) {
      FUN_42061c1c(param_1,param_2,uVar1);
    }
    else if (iVar4 == 0x49454e44) {
      FUN_42061ed4(param_1,param_2,uVar1);
    }
    else {
      iVar2 = FUN_420555ac(param_1,iVar4);
      if (iVar2 == 0) {
        if (iVar4 == 0x504c5445) {
          FUN_42061d20(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x624b4744) {
          FUN_42062b54(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x6348524d) {
          FUN_420620ec(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x65584966) {
          FUN_42062d20(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x67414d41) {
          FUN_42061f18(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x68495354) {
          FUN_42062e6c(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x6f464673) {
          FUN_42063014(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x7043414c) {
          FUN_4206310c(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x7343414c) {
          FUN_42063364(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x70485973) {
          FUN_42062f40(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x73424954) {
          FUN_42061f9c(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x73524742) {
          FUN_42062270(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x69434350) {
          FUN_42062324(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x73504c54) {
          FUN_42062794(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x74455874) {
          FUN_420635b8(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x74494d45) {
          FUN_42063508(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x74524e53) {
          FUN_420629d8(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x7a545874) {
          FUN_420636a8(param_1,param_2,uVar1);
        }
        else if (iVar4 == 0x69545874) {
          FUN_42063828(param_1,param_2,uVar1);
        }
        else {
          FUN_42063a38(param_1,param_2,uVar1,0);
        }
      }
      else {
        FUN_42063a38(param_1,param_2,uVar1,iVar2);
        if (iVar4 == 0x504c5445) {
          *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
        }
      }
    }
  }
  if (-1 < (int)(uVar3 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"Missing IHDR before IDAT");
  }
  if ((*(char *)(param_1 + 0x297) == '\x03') && (-1 < (int)(uVar3 << 0x1e))) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"Missing PLTE before IDAT");
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    png_chunk_benign_error(param_1,"Too many IDATs found");
    uVar3 = *(uint *)(param_1 + 0x1bc);
  }
  *(uint *)(param_1 + 0x1bc) = uVar3 | 4;
  iVar4 = FUN_420555ac(param_1,0x49444154);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x27c) = uVar1;
    return;
  }
  FUN_42063a38(param_1,param_2,uVar1,iVar4);
  *(undefined4 *)(param_1 + 0x27c) = 0;
  return;
}
