// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、dfb_screen_get_layer_dimension，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00050aac
// 地址：0x50aac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00050aac(int *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_28;
  int local_24 [2];

  memcpy(param_4,(void *)(param_2 + 0x110),100);
  uVar4 = *param_3;
  uVar6 = uVar4 & 1;
  if (uVar6 != 0) {
    *param_4 = param_3[1];
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    uVar6 = uVar6 | 2;
    param_4[1] = param_3[2];
  }
  if ((uVar4 & 3) != 0) {
    uVar5 = *param_4;
    uVar3 = param_4[1];
    uVar6 = uVar6 | 0x300;
    uVar1 = *(undefined4 *)(param_2 + 0x194);
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[10] = uVar5;
    param_4[0xb] = uVar3;
    switch(uVar1) {
    case 0:
    case 3:
      if ((*(int *)(*param_1 + 8) << 10 < 0) || ((uVar5 == param_4[0xe] && (uVar3 == param_4[0xf])))
         ) goto switchD_00050b00_default;
      break;
    case 1:
      iVar2 = dfb_screen_get_layer_dimension(param_1[3],param_1,&local_28,local_24);
      uVar5 = *param_4;
      if (iVar2 == 0) {
        uVar3 = param_4[1];
        uVar4 = *param_3;
        param_4[0xc] = (int)(local_28 - uVar5) / 2;
        param_4[0xd] = (int)(local_24[0] - uVar3) / 2;
      }
      else {
        uVar3 = param_4[1];
        uVar4 = *param_3;
      }
      break;
    case 2:
      break;
    default:
      goto switchD_00050b00_default;
    }
    param_4[0xe] = uVar5;
    param_4[0xf] = uVar3;
  }
switchD_00050b00_default:
  if ((int)(uVar4 << 0x1d) < 0) {
    uVar3 = param_3[3];
    uVar5 = (uint)(uVar3 != 0x211780 && uVar3 != 0x200801);
    if (uVar3 == 0x300c02) {
      uVar5 = 0;
    }
    if (uVar3 == 0x400c03) {
      uVar5 = 0;
    }
    if (uVar3 == 0x418c04) {
      uVar5 = 0;
    }
    if (uVar3 == 0x100407) {
      uVar5 = 0;
    }
    if (uVar3 == 0x80418c0d) {
      uVar5 = 0;
    }
    if (uVar3 == 0x212711) {
      uVar5 = 0;
    }
    if (uVar3 == 0x311917) {
      uVar5 = 0;
    }
    if (uVar3 == 0x316918) {
      uVar5 = 0;
    }
    if (uVar3 == 0x300919) {
      uVar5 = 0;
    }
    if (uVar3 == 0x20061b) {
      uVar5 = 0;
    }
    if (uVar3 == 0x417c26) {
      uVar5 = 0;
    }
    if (uVar3 - 0x214612 < 2) {
      uVar5 = 0;
    }
    if (uVar3 - 0x20079c < 2) {
      uVar5 = 0;
    }
    uVar6 = uVar6 | 0x84;
    param_4[2] = uVar3;
    if (uVar5 == 0) {
      uVar3 = 1;
    }
    else {
      if (uVar3 + 0xf7eff9f7 < 0xc) {
        uVar5 = ~(0x843U >> (uVar3 + 0xf7eff9f7 & 0xff)) & 1;
      }
      if (((uVar3 - 0x200806 & 0xfffffffd) == 0 ||
           (uVar3 == 0x10100824 ||
           (uVar3 == 0x300c22 ||
           (uVar3 == 0x418c21 || (uVar3 == 0x20100c1f || (uVar3 == 0x10100810 || uVar3 == 0x418c15))
           )))) || (uVar3 = uVar5 ^ 1, uVar5 == 0)) {
        uVar3 = 2;
      }
    }
    param_4[3] = uVar3;
  }
  if ((int)(uVar4 << 0x18) < 0) {
    uVar3 = param_4[2];
    uVar6 = uVar6 | 0x80;
    if ((1 < uVar3 - 0x20079c &&
         (1 < uVar3 - 0x214612 &&
         (uVar3 != 0x417c26 &&
         (uVar3 != 0x20061b &&
         (uVar3 != 0x300919 &&
         (uVar3 != 0x316918 &&
         (uVar3 != 0x311917 &&
         (uVar3 != 0x212711 &&
         (uVar3 != 0x80418c0d &&
         (uVar3 != 0x100407 &&
         (uVar3 != 0x418c04 &&
         (uVar3 != 0x400c03 && (uVar3 != 0x300c02 && (uVar3 != 0x200801 && uVar3 != 0x211780))))))))
         )))))) || (uVar5 = 1, param_3[4] != 1)) {
      uVar7 = (uint)((uVar3 - 0x200806 & 0xfffffffd) == 0);
      if (uVar3 + 0xf7eff9f7 < 0xc) {
        uVar7 = uVar7 | 0x843U >> (uVar3 + 0xf7eff9f7 & 0xff) & 1;
      }
      if ((uVar7 == 0 &&
           (uVar3 != 0x10100824 &&
           (uVar3 != 0x300c22 &&
           (uVar3 != 0x418c21 && (uVar3 != 0x20100c1f && (uVar3 != 0x10100810 && uVar3 != 0x418c15))
           )))) || (uVar5 = param_3[4], 2 < uVar5 - 2)) {
        if (uVar3 - 0x20079c < 2 ||
            (uVar3 - 0x214612 < 2 ||
            (uVar3 == 0x417c26 ||
            (uVar3 == 0x20061b ||
            (uVar3 == 0x300919 ||
            (uVar3 == 0x316918 ||
            (uVar3 == 0x311917 ||
            (uVar3 == 0x212711 ||
            (uVar3 == 0x80418c0d ||
            (uVar3 == 0x100407 ||
            (uVar3 == 0x418c04 ||
            (uVar3 == 0x400c03 || (uVar3 == 0x300c02 || (uVar3 == 0x211780 || uVar3 == 0x200801)))))
            ))))))))) {
          uVar5 = 1;
        }
        else if (uVar7 != 0 ||
                 (uVar3 == 0x10100824 ||
                 (uVar3 == 0x300c22 ||
                 (uVar3 == 0x418c21 ||
                 (uVar3 == 0x20100c1f || (uVar3 == 0x10100810 || uVar3 == 0x418c15)))))) {
          uVar5 = 2;
        }
        else {
          uVar5 = 0;
        }
      }
    }
    param_4[3] = uVar5;
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    uVar6 = uVar6 | 0x10;
    param_4[5] = param_3[5];
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    uVar6 = uVar6 | 0x20;
    param_4[6] = param_3[6];
  }
  if ((int)(uVar4 << 0x1a) < 0) {
    uVar6 = uVar6 | 0x40;
    param_4[7] = param_3[7];
  }
  if ((int)(uVar4 << 0x19) < 0) {
    uVar6 = uVar6 | 8;
    param_4[4] = param_3[8];
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar6;
  }
  return;
}
