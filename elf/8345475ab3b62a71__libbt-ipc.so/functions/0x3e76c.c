// 功能：inquiry 结果处理的末尾共享片段：把设备记录写入缓存、填充 CarPlay UUID、上报 EVENT_SRV_DEVICE_FOUND 并递增环形计数。
// 名称：FUN_0003e76c
// 地址：0x3e76c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0003e76c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int iVar4;
  int *piVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_lr;
  int iVar6;

  iVar6 = (int)(short)unaff_r10 * (int)(short)unaff_r9 + unaff_lr;
  uVar1 = unaff_r6[1];
  uVar2 = unaff_r6[2];
  uVar3 = unaff_r6[3];
  iVar4 = iVar6 + unaff_r7;
  *(undefined4 *)(iVar6 + unaff_r7) = *unaff_r6;
  *(undefined4 *)(iVar4 + 4) = uVar1;
  *(undefined4 *)(iVar4 + 8) = uVar2;
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  *(undefined4 *)(iVar4 + 0x1c) = 0x2d8d2466;
  *(undefined4 *)(iVar4 + 0x10) = 0xabea291a;
  *(undefined4 *)(iVar4 + 0x14) = 0x88bc7301;
  *(undefined4 *)(iVar4 + 0x18) = 0xe14d451c;
  *(undefined1 *)(unaff_r7 + unaff_r10 * unaff_r9) = 0x20;
  piVar5 = *(int **)(unaff_r8 + 0x13a4);
  if (*piVar5 == 0) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_INQUIRY_RESULT");
  }
  else {
    bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_DEVICE_FOUND");
    (*(code *)*piVar5)(unaff_r5 + (uint)*unaff_r4 * 0x30,0x10b,0);
  }
  *unaff_r4 = *unaff_r4 + 1 & 0xf;
  return;
}
