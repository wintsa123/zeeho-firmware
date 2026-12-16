// 功能：BW2231 内嵌 QCA 补丁 0x1a02a，按第二参数分派厂商消息，0x6d 分支检查输入 +3 并用 +4 的值乘以 1000 计算计时参数，收尾时交还输入消息。
// 名称：FUN_000a279e
// 地址：0xa279e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1a02a 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000a279e(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  code *pcVar10;
  uint uVar11;
  code *extraout_r1;
  byte *pbVar12;
  uint uVar13;
  int iStack_20;
  int iStack_1c;
  int iStack_18;

  iVar4 = _DAT_0001a370;
  puVar3 = _DAT_0001a338;
  puVar2 = _DAT_0001a330;
  puVar1 = _DAT_0001a32c;
  pbVar12 = _DAT_0001a244;
  iVar7 = _DAT_0001a238;
  iStack_1c = param_1;
  iStack_18 = param_2;
  if (param_2 == 0x6d) {
    uVar9 = 0;
    bVar5 = *(byte *)(param_1 + 4);
    if (*(char *)(param_1 + 3) == '\0') {
      iStack_20 = 0;
      (*(code *)*_DAT_0001a788)(0x1b,0,(uint)bVar5 * 1000);
    }
    else {
      if (*(char *)(param_1 + 3) == '\x01') {
        uVar6 = *(undefined1 *)(param_1 + 5);
        iVar7 = (*(code *)*_DAT_0001a78c)();
        if (((int)((uint)*(byte *)(iVar7 + 4) << 0x19) < 0) &&
           (-1 < (int)((uint)*(byte *)(*(char *)(_DAT_0001a790 + 1) * 0x48 + *_DAT_0001a794 + 0x43)
                      << 0x1d))) {
          *(undefined1 *)(_DAT_0001a798 + 7) = uVar6;
          iStack_20 = 0;
          (*(code *)*_DAT_0001a788)(0x1c,0,(uint)bVar5 * 1000);
          goto LAB_0001a448;
        }
      }
      uVar9 = 0xc;
    }
LAB_0001a448:
    (*(code *)*puVar2)(uVar9,_DAT_0001a79c);
    return 0;
  }
  if (0x6d < param_2) {
    if (param_2 != 0x72) {
      if (param_2 == 0x73) {
        iStack_20 = CONCAT22(iStack_20._2_2_,*(undefined2 *)(param_1 + 3));
        iVar7 = FUN_000a260c(*(undefined2 *)(param_1 + 3),*(undefined1 *)(param_1 + 5));
        if (iVar7 == 0) {
          (*(code *)*puVar2)(0xc,_DAT_0001a784);
          (*(code *)*puVar1)(param_1);
        }
        else {
          (*(code *)*puVar2)(0);
          (*(code *)*puVar1)(param_1);
        }
        return 1;
      }
      if (param_2 == 0x75) {
        FUN_000a4b8e(param_1 + 3,param_1 + 7);
        (*(code *)*puVar2)(0,_DAT_0001a378);
        return 0;
      }
      if (param_2 == 0x13f) {
        return 0;
      }
      goto LAB_0001a180;
    }
    if (*(int *)(_DAT_0001a238 + 0x3c) << 0x10 < 0) {
      iStack_20 = 0;
      (*(code *)*_DAT_0001a234)(0xff,4,&iStack_20);
      if (iStack_20 != 0) {
        *(undefined1 *)(iStack_20 + 2) = 0x92;
        *(undefined1 *)(iStack_20 + 3) = 8;
        *(undefined1 *)(iStack_20 + 4) = 0xff;
        *(bool *)(iStack_20 + 5) = (*(uint *)(iVar7 + 0x3c) & 0x7fff) >> 0xe != (uint)*_DAT_0001a778
        ;
        (*(code *)*_DAT_0001a77c)();
      }
    }
    (*(code *)*puVar2)(0,_DAT_0001a780);
    goto LAB_0001a100;
  }
  iStack_20 = _DAT_0001a248;
  pcVar10 = (code *)*_DAT_0001a334;
  if (param_2 == 0x1f) {
LAB_0001a0e2:
    iVar7 = (*pcVar10)();
    if (iVar7 != 0) {
LAB_0001a180:
      uVar9 = func_0x00027250(param_1,iStack_18);
      return uVar9;
    }
    iVar7 = (**(code **)pbVar12)(2,_DAT_0001a350,0x11);
    if (iVar7 != 0) {
      *(undefined1 *)(iVar7 + 6) = *(undefined1 *)(param_1 + 3);
      (*(code *)*_DAT_0001a240)();
    }
    goto LAB_0001a100;
  }
  if (param_2 < 0x20) {
    if (param_2 == 0xc) {
      if (*(char *)(param_1 + 3) != '(') goto LAB_0001a180;
      *(undefined4 *)(_DAT_0001a370 + 0xc) = 0x5a;
      *(undefined4 *)(iVar4 + 0xc) = 0xa5;
      *(undefined4 *)(iVar4 + 0xc) = 0x96;
      *(undefined4 *)(iVar4 + 0xc) = 0x69;
      (*(code *)*puVar3)(0,0x1b9);
      func_0x00027244();
LAB_0001a1ac:
      if (*(char *)(param_1 + 3) == '\0') {
        uVar6 = 3;
      }
      else {
        uVar6 = 1;
        if (*(char *)(param_1 + 3) != '\x01') goto LAB_0001a1be;
      }
      FUN_000a4ab0(uVar6);
LAB_0001a1be:
      iVar7 = (**(code **)pbVar12)(1,_DAT_0001a374,0);
      if (iVar7 != 0) {
        (*(code *)*_DAT_0001a24c)(iVar7,iStack_20);
        (*(code *)*_DAT_0001a254)(*_DAT_0001a250,0x100);
      }
      return 0;
    }
    if (param_2 != 0x1d) goto LAB_0001a180;
    iVar7 = (*pcVar10)();
    puVar2 = _DAT_0001a344;
    pbVar12 = _DAT_0001a33c;
    if (iVar7 == 0) {
      bVar5 = *_DAT_0001a33c & 0xfe;
    }
    else {
      bVar5 = *_DAT_0001a33c | 1;
    }
    *_DAT_0001a33c = bVar5;
    puVar8 = (undefined1 *)(*(code *)*puVar2)(_DAT_0001a340,0);
    if (puVar8 == (undefined1 *)0x0) {
      (*(code *)*puVar3)(0,0x154);
      func_0x00027244();
      pcVar10 = extraout_r1;
      goto LAB_0001a0e2;
    }
    *puVar8 = 0xff;
    puVar8[1] = 3;
    puVar8[2] = 0x1b;
    uVar13 = 0;
    do {
      uVar11 = uVar13 + 1 & 0xff;
      puVar8[uVar13 + 3] = pbVar12[uVar13];
      uVar13 = uVar11;
    } while (uVar11 < 2);
    (*(code *)*_DAT_0001a348)(puVar8,iStack_20);
    if ((*_DAT_0001a34c == 0) ||
       (pcVar10 = *(code **)(*_DAT_0001a34c + 0xc), pcVar10 == (code *)0x0)) goto LAB_0001a100;
  }
  else {
    if (param_2 != 0x34) {
      if (param_2 != 0x6b) goto LAB_0001a180;
      goto LAB_0001a1ac;
    }
    uVar13 = *(uint *)(_DAT_0001a354 + 8);
    *(uint *)(_DAT_0001a354 + 8) = uVar13 & ~(_DAT_0001a354 << 7);
    iVar7 = _DAT_0001a358;
    uVar11 = *(uint *)(_DAT_0001a358 + 0x28);
    *(uint *)(_DAT_0001a358 + 0x28) = uVar11 & 0xffff87ff;
    *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) | 0x7800;
    iVar7 = _DAT_0001a35c;
    *(uint *)(_DAT_0001a35c + 0x1c) = *(uint *)(_DAT_0001a35c + 0x1c) | 1;
    *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) | 1;
    (*_DAT_0001a368)(_DAT_0001a364 * (uint)*_DAT_0001a360 + -2);
    *(uint *)(_DAT_0001a35c + 4) = *(uint *)(_DAT_0001a35c + 4) & 0xfffffffe;
    *(uint *)(_DAT_0001a354 + 8) = uVar13;
    *(uint *)(_DAT_0001a358 + 0x28) = uVar11;
    pcVar10 = (code *)*_DAT_0001a36c;
  }
  (*pcVar10)(0);
LAB_0001a100:
  (*(code *)*puVar1)(param_1);
  return 1;
}
