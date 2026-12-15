// 功能：实现 _gfortran_st_inquire：处理相关业务逻辑；调用 FUN_00091a8c、FUN_00099298、FUN_0008bb84、FUN_00099524、FUN_00022a50，使用字符串 "UNDEFINED"，并访问全局量 LAB_0008c632，根据条件分支处理。
// 名称：_gfortran_st_inquire
// 地址：0x8c5f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_inquire(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;

  FUN_00091a8c();
  if ((int)(*param_1 << 0x11) < 0) {
    iVar1 = FUN_00099298(param_1[0xe],param_1[0xf]);
    if (iVar1 != 0) {
      FUN_0008bb84(param_1,iVar1);
      goto LAB_0008c632;
    }
    uVar3 = *param_1;
    if ((int)(uVar3 << 0x18) < 0) {
      puVar5 = (undefined4 *)param_1[7];
      uVar2 = FUN_00099524(param_1[0xe],param_1[0xf]);
      *puVar5 = uVar2;
    }
    if ((int)(uVar3 << 0x17) < 0) {
      *(undefined4 *)param_1[8] = 0;
    }
    if ((int)(uVar3 << 0x16) < 0) {
      *(undefined4 *)param_1[9] = 0xffffffff;
    }
    if ((int)(uVar3 << 0x15) < 0) {
      *(undefined4 *)param_1[10] = 1;
    }
    if ((int)(uVar3 << 9) < 0) {
      FUN_00022a50(param_1[0x1e],param_1[0x1f],param_1[0xe],param_1[0xf]);
    }
    if ((uVar3 & 0x8000) != 0) {
      FUN_00022a7c(param_1[0x11],param_1[0x10],"UNDEFINED");
    }
    if ((int)(uVar3 << 8) < 0) {
      FUN_00022a7c(param_1[0x21],param_1[0x20],"UNKNOWN");
    }
    if ((int)(uVar3 << 7) < 0) {
      FUN_00022a7c(param_1[0x22],param_1[0x23],"UNKNOWN");
    }
    if ((int)(uVar3 << 0xf) < 0) {
      FUN_00022a7c(param_1[0x12],param_1[0x13],"UNDEFINED");
    }
    if ((int)(uVar3 << 6) < 0) {
      FUN_00022a7c(param_1[0x25],param_1[0x24],"UNKNOWN");
    }
    if ((int)(uVar3 << 5) < 0) {
      FUN_00022a7c(param_1[0x26],param_1[0x27],"UNKNOWN");
    }
    if ((int)(uVar3 << 0x13) < 0) {
      *(undefined8 *)param_1[0xc] = 0;
    }
    if ((int)(uVar3 << 0x14) < 0) {
      *(undefined8 *)param_1[0xb] = 0;
    }
    if ((int)(uVar3 << 0xe) < 0) {
      FUN_00022a7c(param_1[0x15],param_1[0x14],"UNDEFINED");
    }
    if ((int)(uVar3 << 10) < 0) {
      FUN_00022a7c(param_1[0x1d],param_1[0x1c],"UNDEFINED");
    }
    if ((int)uVar3 < 0) {
      uVar4 = param_1[0x30];
      if ((uVar4 & 4) != 0) {
        FUN_00022a7c(param_1[0x35],param_1[0x36],"UNDEFINED");
      }
      if ((int)(uVar4 << 0xb) < 0) {
        FUN_00022a7c(param_1[0x1a],param_1[0x1b],"UNDEFINED");
        if ((int)(uVar4 << 0x1e) < 0) {
          FUN_00022a7c(param_1[0x34],param_1[0x33],"UNDEFINED");
        }
        FUN_00022a7c(param_1[0x1a],param_1[0x1b],"UNDEFINED");
      }
      else if ((int)(uVar4 << 0x1e) < 0) {
        FUN_00022a7c(param_1[0x34],param_1[0x33],"UNDEFINED");
      }
      if ((int)(uVar4 << 10) < 0) {
        FUN_00022a7c(param_1[0x1d],param_1[0x1c],"UNDEFINED");
      }
      if ((uVar4 & 4) != 0) {
        FUN_00022a7c(param_1[0x35],param_1[0x36],"UNDEFINED");
      }
      if ((int)(uVar4 << 0x19) < 0) {
        puVar6 = (undefined8 *)param_1[0x3c];
        uVar7 = FUN_00099544(param_1[0xe],param_1[0xf]);
        *puVar6 = uVar7;
      }
      if ((int)(uVar4 << 0x17) < 0) {
        FUN_00022a7c(param_1[0x3e],param_1[0x3f],"UNKNOWN");
      }
      if ((int)(uVar4 << 0x16) < 0) {
        FUN_00022a7c(param_1[0x41],param_1[0x40],"UNKNOWN");
      }
      if ((int)(uVar4 << 0x15) < 0) {
        FUN_00022a7c(param_1[0x42],param_1[0x43],"UNKNOWN");
      }
    }
    if ((int)(uVar3 << 0xd) < 0) {
      FUN_00022a7c(param_1[0x16],param_1[0x17],"UNDEFINED");
    }
    if ((uVar3 & 0x8000) != 0) {
      FUN_00022a7c(param_1[0x11],param_1[0x10],"UNDEFINED");
    }
    if ((int)(uVar3 << 4) < 0) {
      uVar2 = FUN_000996a0(param_1[0xe],param_1[0xf]);
      FUN_00022a7c(param_1[0x29],param_1[0x28],uVar2);
    }
    if ((int)(uVar3 << 3) < 0) {
      uVar2 = FUN_000996b4(param_1[0xe],param_1[0xf]);
      FUN_00022a7c(param_1[0x2a],param_1[0x2b],uVar2);
    }
    if ((int)(uVar3 << 2) < 0) {
      uVar2 = FUN_000996a0(param_1[0xe],param_1[0xf]);
      FUN_00022a7c(param_1[0x2d],param_1[0x2c],uVar2,param_4);
      return;
    }
  }
  else {
    iVar1 = FUN_0009792c(param_1[1]);
    FUN_0008bb84(param_1,iVar1);
    if (iVar1 != 0) {
LAB_0008c632:
      FUN_00097cbc(iVar1);
      return;
    }
  }
  return;
}
