// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_000867d8、FUN_0009e9e4、FUN_0008cd48、FUN_0009e9d0，使用字符串 "%b %e %T"，并访问全局量 DAT_000d91fc，根据条件分支处理。
// 名称：FUN_00086808
// 地址：0x86808
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00086808(uint param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  undefined *puVar8;
  bool bVar9;
  undefined4 local_46c;
  int local_468;
  undefined1 auStack_464 [16];
  undefined1 auStack_454 [43];
  char acStack_429 [1029];

  puVar2 = (uint *)FUN_000986b4();
  uVar7 = *puVar2;
  if (DAT_000d91fc < 0) {
    FUN_000867d8();
  }
  if ((param_1 & 0x3f8) == 0) {
    param_1 = param_1 | DAT_000d91f8;
  }
  local_46c = FUN_0009e9e4(0);
  FUN_0008cd48(&local_46c,auStack_454);
  FUN_0009e9d0(auStack_464,0x10,"%b %e %T",auStack_454);
  if ((DAT_000d9e0c & 1) == 0) {
    puVar8 = &DAT_000baeec;
    puVar5 = &DAT_000c6772;
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0009ecdc();
    puVar8 = &DAT_000baeeb;
    if (iVar3 == 0) {
      puVar8 = &DAT_000baeec;
    }
    puVar5 = &DAT_000c6771;
    if (iVar3 == 0) {
      puVar5 = &DAT_000c6772;
    }
  }
  pcVar1 = acStack_429 + 1;
  iVar3 = FUN_0009d046(pcVar1,0x400,"<%d>%s %n%s%s%.0d%s: ",param_1,auStack_464,&local_468,
                       &DAT_000da658,puVar8,iVar3,puVar5);
  *puVar2 = uVar7;
  uVar7 = FUN_0008b1b0(pcVar1 + iVar3,0x400U - iVar3,param_2,param_3);
  if (-1 < (int)uVar7) {
    if (uVar7 < 0x400U - iVar3) {
      iVar3 = iVar3 + uVar7;
    }
    else {
      iVar3 = 0x3ff;
    }
    cVar6 = acStack_429[iVar3];
    bVar9 = cVar6 != '\n';
    if (bVar9) {
      cVar6 = '\n';
    }
    if (bVar9) {
      pcVar1[iVar3] = cVar6;
      iVar3 = iVar3 + 1;
    }
    iVar4 = FUN_000996c8(DAT_000d91fc,pcVar1,iVar3,0);
    if (((iVar4 < 0) &&
        ((((uVar7 = *puVar2, uVar7 != 0x68 && ((uVar7 & 0xfffffffb) != 0x6b)) && (uVar7 != 0x20)) ||
         ((iVar4 = FUN_00098cf2(DAT_000d91fc,&DAT_000a57e0,0xc), iVar4 < 0 ||
          (iVar4 = FUN_000996c8(DAT_000d91fc,pcVar1,iVar3,0), iVar4 < 0)))))) &&
       (((int)(DAT_000d9e0c << 0x1e) < 0 &&
        (iVar4 = FUN_00085074("/dev/console",&DAT_00080101), -1 < iVar4)))) {
      FUN_0009c602(iVar4,&DAT_000b1b9c,iVar3 - local_468,pcVar1 + local_468);
      FUN_0009ea74(iVar4);
    }
    if ((int)(DAT_000d9e0c << 0x1a) < 0) {
      FUN_0009c602(2,&DAT_000b1b9c,iVar3 - local_468,pcVar1 + local_468);
    }
  }
  return;
}
