// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、MKPDU、FUN_00020e90、FUN_00020f7a、FUN_00020888，使用字符串 "KaY: Encode and send an MKPDU (ifname=%s)"，并访问全局量 DAT_00128d70，根据条件分支处理。
// 名称：FUN_0007fc50
// 地址：0x7fc50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007fc50(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar9 = *(int *)(param_1 + 0x138);
  puVar8 = &DAT_00128d70;
  FUN_000204c8(2,"KaY: Encode and send an MKPDU (ifname=%s)",iVar9 + 0x56);
  iVar11 = 0;
  iVar10 = 0x12;
  puVar7 = &DAT_00128d70;
  do {
    if (((code *)puVar7[3] != (code *)0x0) && (iVar1 = (*(code *)puVar7[3])(param_1), iVar1 != 0)) {
      iVar1 = (*(code *)puVar7[2])(param_1);
      iVar10 = iVar10 + iVar1;
    }
    iVar11 = iVar11 + 1;
    puVar7 = puVar7 + 4;
  } while (iVar11 != 9);
  piVar2 = (int *)FUN_00020e90(iVar10);
  if (piVar2 == (int *)0x0) {
    pcVar5 = "KaY: out of memory";
LAB_0007fc9e:
    FUN_000204c8(5,pcVar5);
    uVar3 = 0xffffffff;
  }
  else {
    iVar11 = 0;
    puVar7 = (undefined4 *)FUN_00020f7a(piVar2,0xe);
    *puVar7 = 0xc28001;
    *(undefined2 *)(puVar7 + 1) = 0x300;
    iVar10 = *(int *)(param_1 + 0x138);
    *(undefined4 *)((int)puVar7 + 6) = *(undefined4 *)(iVar10 + 5);
    *(undefined2 *)((int)puVar7 + 10) = *(undefined2 *)(iVar10 + 9);
    *(undefined1 *)(puVar7 + 3) = 0x88;
    *(undefined1 *)((int)puVar7 + 0xd) = 0x8e;
    FUN_000204c8(2,
                 "KaY: Ethernet header: DA=%02x:%02x:%02x:%02x:%02x:%02x SA=%02x:%02x:%02x:%02x:%02x:%02x Ethertype=0x%x"
                 ,*(undefined1 *)puVar7,*(undefined1 *)((int)puVar7 + 1),
                 *(undefined1 *)((int)puVar7 + 2),*(undefined1 *)((int)puVar7 + 3),
                 *(undefined1 *)(puVar7 + 1),*(undefined1 *)((int)puVar7 + 5),
                 *(undefined1 *)((int)puVar7 + 6),*(undefined1 *)((int)puVar7 + 7),
                 *(undefined1 *)(puVar7 + 2),*(undefined1 *)((int)puVar7 + 9),
                 *(undefined1 *)((int)puVar7 + 10),*(undefined1 *)((int)puVar7 + 0xb),0x888e);
    puVar4 = (undefined1 *)FUN_00020f7a(piVar2,4);
    puVar4[1] = 5;
    *puVar4 = 3;
    uVar6 = *piVar2 - piVar2[1];
    *(ushort *)(puVar4 + 2) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
    FUN_000204c8(2,
                 "KaY: Common EAPOL PDU structure: Protocol Version=%u Packet Type=%u Packet Body Length=%u"
                 ,3,5,uVar6 & 0xffff);
    do {
      if ((((code *)puVar8[3] != (code *)0x0) &&
          (iVar10 = (*(code *)puVar8[3])(param_1), iVar10 != 0)) &&
         (iVar10 = (*(code *)*puVar8)(param_1,piVar2), iVar10 != 0)) {
        pcVar5 = "KaY: encode mkpdu fail";
        goto LAB_0007fc9e;
      }
      iVar11 = iVar11 + 1;
      puVar8 = puVar8 + 4;
    } while (iVar11 != 9);
    FUN_00020888(1,"KaY: Outgoing MKPDU",piVar2[2],piVar2[1]);
    FUN_000eb6c6(*(undefined4 *)(iVar9 + 0xa0),0,0,piVar2[2],piVar2[1]);
    FUN_00020f40(piVar2);
    uVar3 = 0;
    *(undefined1 *)(iVar9 + 1) = 1;
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  return uVar3;
}
