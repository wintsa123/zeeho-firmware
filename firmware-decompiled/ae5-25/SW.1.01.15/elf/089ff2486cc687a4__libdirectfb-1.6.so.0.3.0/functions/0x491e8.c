// 功能：实现 dfb_gfxcard_state_check：检查条件或比较数据并返回判断结果；调用 direct_messages_bug、__aeabi_uidivmod，使用字符串 "dfb_gfxcard_state_check"，并访问全局量 LAB_000492e6，根据条件分支处理。
// 名称：dfb_gfxcard_state_check
// 地址：0x491e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool dfb_gfxcard_state_check(int param_1,uint param_2)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x3c) < 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  if (*(int *)(param_1 + 0x40) < 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 == 0) {
    if ((*direct_config & 8) == 0) {
      direct_messages_bug("dfb_gfxcard_state_check","gfxcard.c",0x247,"no destination");
      return false;
    }
    return false;
  }
  if (*(int *)(iVar3 + 0x1c8) == 0) {
    return false;
  }
  iVar6 = *(int *)(param_1 + 0x68);
  if ((param_2 & 0xffff0000) != 0) {
    if (iVar6 == 0) {
      if ((*direct_config & 8) == 0) {
        direct_messages_bug("dfb_gfxcard_state_check","gfxcard.c",0x254,"no source");
        return false;
      }
      return false;
    }
    if (((*(uint *)(param_1 + 0x38) & 0x300000) != 0) && (*(int *)(param_1 + 0x148) == 0)) {
      if ((*direct_config & 8) == 0) {
        direct_messages_bug("dfb_gfxcard_state_check","gfxcard.c",0x25a,"no mask");
        return false;
      }
      return false;
    }
    if ((param_2 == 0x80000) && (*(int *)(param_1 + 0x194) == 0)) {
      if ((*direct_config & 8) == 0) {
        direct_messages_bug("dfb_gfxcard_state_check","gfxcard.c",0x260,"no source2");
        return false;
      }
      return false;
    }
  }
  __aeabi_uidivmod(*(int *)(param_1 + 0xbc) + *(int *)(iVar3 + 0x1e4));
  iVar2 = *(int *)(iVar3 + 0xd0) + -1;
  iVar7 = *(int *)(*(int *)(iVar3 + 0x194) + *(int *)(iVar3 + extraout_r1 * 4 + 0x1cc) * 4);
  iVar3 = *(int *)(iVar3 + 0xd4) + -1;
  if (iVar2 < *(int *)(param_1 + 0x44)) {
    *(int *)(param_1 + 0x44) = iVar2;
    if (iVar2 < *(int *)(param_1 + 0x3c)) {
      *(int *)(param_1 + 0x3c) = iVar2;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  if (iVar3 < *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x48) = iVar3;
    if (iVar3 < *(int *)(param_1 + 0x40)) {
      *(int *)(param_1 + 0x40) = iVar3;
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
  }
  iVar3 = card;
  pcVar5 = *(code **)(card + 0x94);
  if (pcVar5 == (code *)0x0) {
    return false;
  }
  if ((*(uint *)(param_1 + 0xa8) & param_2) != 0) {
    return false;
  }
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((uVar1 & 0x10130) == 0) {
    uVar4 = *(uint *)(param_1 + 0xa0);
    if ((uVar1 & 0xe02) == 0) {
      if ((int)(uVar1 << 0xb) < 0) {
        uVar4 = uVar4 & 0xfff7ffff;
        *(uint *)(param_1 + 0xa0) = uVar4;
      }
    }
    else {
      uVar4 = uVar4 & 0xfee0ffff;
      *(uint *)(param_1 + 0xa0) = uVar4;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      uVar4 = uVar4 & 0xffffef80;
      *(uint *)(param_1 + 0xa0) = uVar4;
    }
    if ((param_2 & uVar4) != 0) goto LAB_000492e6;
  }
  else {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    uVar4 = 0;
  }
  *(uint *)(param_1 + 0x9c) = uVar4 & *(uint *)(param_1 + 0x9c);
  (*pcVar5)(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),param_1,param_2);
  iVar3 = card;
  uVar1 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | *(uint *)(param_1 + 0x9c) | param_2;
LAB_000492e6:
  iVar2 = *(int *)(iVar7 + 0xcc);
  uVar4 = *(uint *)(iVar3 + 0x1c);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(uint *)(param_1 + 0x30) = uVar1 | *(uint *)(param_1 + 0x30);
  if (((iVar2 == 0) && ((uVar4 & 0xc) != 0xc)) ||
     ((-1 < (int)(uVar4 << 0x1a) && (*(int *)(param_1 + 0x118) << 0x1d < 0)))) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0x11f007f;
    return false;
  }
  if (((param_2 & 0xffff0000) == 0) ||
     (__aeabi_uidivmod(*(int *)(param_1 + 0xb4) + *(int *)(iVar6 + 0x1e4),
                       *(undefined4 *)(iVar6 + 0x1c8)),
     *(int *)(*(int *)(*(int *)(iVar6 + 0x194) + *(int *)(iVar6 + extraout_r1_00 * 4 + 0x1cc) * 4) +
             0xcc) != 0 || (uVar4 & 4) != 0)) {
    return (param_2 & *(uint *)(param_1 + 0x9c)) != 0;
  }
  uVar1 = *(uint *)(param_1 + 0x9c) & 0xfee0ffff;
  *(uint *)(param_1 + 0x9c) = uVar1;
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x11f0000;
  return (uVar1 & param_2) != 0;
}
