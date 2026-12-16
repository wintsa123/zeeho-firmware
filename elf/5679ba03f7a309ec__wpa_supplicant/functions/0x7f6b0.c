// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007ece8、FUN_00020f7a、FUN_000b09d4、FUN_0007f36c、FUN_000204c8，使用字符串 "KaY: No SAK available to build Distributed SA…"，并访问全局量 DAT_00171928，根据条件分支处理。
// 名称：FUN_0007f6b0
// 地址：0x7f6b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f6b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;

  iVar5 = FUN_0007ece8();
  puVar6 = (undefined1 *)FUN_00020f7a(param_2,iVar5);
  *puVar6 = 4;
  puVar6[3] = (char)(iVar5 + -4);
  puVar6[2] = puVar6[2] & 0xf0 | (byte)((uint)(iVar5 + -4) >> 8) & 0xf;
  if (iVar5 == 4) {
    puVar6[1] = puVar6[1] & 0xf;
    return 0;
  }
  puVar11 = *(undefined4 **)(param_1 + 0x130);
  if (puVar11 == (undefined4 *)0x0) {
    pcVar8 = "KaY: No SAK available to build Distributed SAK parameter set";
    uVar7 = 2;
  }
  else {
    puVar6[1] = *(char *)(puVar11 + 7) << 6 | (byte)((puVar11[6] & 3) << 4) | puVar6[1] & 0xf;
    uVar10 = puVar11[5];
    *(uint *)(puVar6 + 4) =
         uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
         uVar10 >> 0x18;
    uVar10 = *(uint *)(*(int *)(param_1 + 0x138) + 0x68);
    if (1 < uVar10) {
      return 0xffffffff;
    }
    if (uVar10 == 0) {
      iVar5 = 0;
    }
    else {
      uVar1 = DAT_00171928 >> 8;
      uVar2 = DAT_00171928 >> 0x10;
      uVar3 = DAT_00171928 >> 0x18;
      uVar4 = DAT_00171928 << 0x18;
      *(uint *)(puVar6 + 8) =
           DAT_0017192c << 0x18 | (DAT_0017192c >> 8 & 0xff) << 0x10 |
           (DAT_0017192c >> 0x10 & 0xff) << 8 | DAT_0017192c >> 0x18;
      *(uint *)(puVar6 + 0xc) = uVar4 | (uVar1 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar3;
      iVar5 = 8;
    }
    iVar9 = (&DAT_00171924)[uVar10 * 0xc];
    if (iVar9 < 0) {
      iVar9 = iVar9 + 7;
    }
    iVar5 = FUN_000b09d4(param_1 + 0x70,*(undefined4 *)(param_1 + 0x90),iVar9 >> 3,*puVar11,
                         puVar6 + iVar5 + 8);
    if (iVar5 == 0) {
      FUN_0007f36c(puVar6);
      return 0;
    }
    pcVar8 = "KaY: AES wrap failed";
    uVar7 = 5;
  }
  FUN_000204c8(uVar7,pcVar8);
  return 0xffffffff;
}
