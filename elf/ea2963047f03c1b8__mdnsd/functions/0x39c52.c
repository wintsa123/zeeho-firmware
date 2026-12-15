// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cdd6、FUN_00011d0c、FUN_00035b84、FUN_0003cd9c、FUN_0003ce4c，使用字符串 "handle_browse_request: bad interfaceIndex %d"，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_00039c52
// 地址：0x39c52
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00039c52(int param_1)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__dest;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  int *piVar10;
  char *local_b0c;
  undefined1 local_b08 [256];
  undefined1 auStack_a08 [256];
  byte local_908 [256];
  char local_808;
  undefined1 auStack_807 [1011];
  char local_414 [1012];

  iVar9 = param_1 + 0x6c;
  local_b0c = (char *)0x0;
  uVar1 = FUN_0003cdd6(iVar9,*(undefined4 *)(param_1 + 0x70));
  sVar2 = FUN_0003cdd6(iVar9,*(undefined4 *)(param_1 + 0x70));
  sVar3 = FUN_00011d0c(&DAT_0007ad20,sVar2);
  if ((sVar2 != 0) && (sVar3 == 0)) {
    iVar4 = FUN_00035b84(sVar2);
    if (iVar4 != 0) {
      if (DAT_0007ad18 == 0) {
        return -0x10004;
      }
      pcVar7 = "handle_browse_request: bad interfaceIndex %d";
      uVar5 = 3;
      sVar8 = sVar2;
      goto LAB_00039ca6;
    }
    sVar3 = sVar2;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"handle_browse_request: browse pending for interface index %d",sVar2);
    }
  }
  iVar4 = FUN_0003ce4c(iVar9,*(undefined4 *)(param_1 + 0x70),&local_808,0x3f1);
  if (iVar4 < 0) {
    return -0x10004;
  }
  iVar9 = FUN_0003ce4c(iVar9,*(undefined4 *)(param_1 + 0x70),local_414,0x3f1);
  if (iVar9 < 0) {
    return -0x10004;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    sVar8 = *(size_t *)(param_1 + 8);
    pcVar7 = "%3d: DNSServiceBrowse(unreadable parameters)";
    uVar5 = 0;
LAB_00039ca6:
    FUN_0003cd9c(uVar5,pcVar7,sVar8);
    return -0x10004;
  }
  *(uint *)(param_1 + 0x88) = uVar1;
  *(size_t *)(param_1 + 0x8c) = sVar2;
  local_b08[0] = 0;
  uVar6 = FUN_00039bdc(&local_808,&local_b0c);
  if (1 < uVar6) {
    return -0x10004;
  }
  if (local_b0c == (char *)0x0) {
    iVar9 = 0;
  }
  else {
    sVar8 = strlen(local_b0c);
    if (0x100 < sVar8) {
      pcVar7 = "handle_browse_request: AnonDataLen %d";
      uVar5 = 0;
      goto LAB_00039ca6;
    }
    iVar9 = sVar8 + 1;
  }
  if (uVar6 == 1) {
    sVar8 = strlen(&local_808);
    iVar9 = FUN_000311ba(local_b08,auStack_807 + iVar9 + sVar8);
    if (iVar9 == 0) {
      return -0x10004;
    }
  }
  if (local_808 == '\0') {
    return -0x10004;
  }
  iVar9 = FUN_000311ba(local_b08,&local_808);
  if (iVar9 == 0) {
    return -0x10004;
  }
  iVar9 = FUN_0003132a(local_908,&local_808);
  if (iVar9 == 0) {
    return -0x10004;
  }
  if ((0xf < local_908[0]) && (local_414[0] == '\0')) {
    FUN_00011df8(local_414,"local.",0x3f1);
  }
  *(char *)(param_1 + 0x95) = (char)((uVar1 & 0x7ff) >> 10);
  *(size_t *)(param_1 + 0x90) = sVar3;
  sVar3 = FUN_000310a8(local_b08,auStack_a08);
  if (sVar3 < 0x101) {
    memcpy((void *)(param_1 + 0x96),local_b08,sVar3);
  }
  else {
    *(undefined1 *)(param_1 + 0x96) = 0;
  }
  iVar9 = DAT_0007ad18;
  *(bool *)(param_1 + 0x94) = local_414[0] == '\0';
  *(undefined4 *)(param_1 + 0x198) = 0;
  if (iVar9 != 0) {
    FUN_0003cd9c(1,"%3d: DNSServiceBrowse(%X, %d, \"%##s\", \"%s\") START PID[%d](%s)",
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88),sVar2,param_1 + 0x96,
                 local_414,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"%3d: DNSServiceBrowse Start WAB PID[%d](%s)",*(undefined4 *)(param_1 + 8),
                   *(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
    }
    FUN_0002f568(&DAT_0007ad20,2);
  }
  pcVar7 = local_b0c;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  if (local_b0c != (char *)0x0) {
    sVar3 = strlen(local_b0c);
    __dest = malloc(sVar3 + 1);
    *(void **)(param_1 + 0x19c) = __dest;
    if (__dest == (void *)0x0) {
      return -0x10003;
    }
    memcpy(__dest,pcVar7,sVar3 + 1);
  }
  *(undefined4 *)(param_1 + 0x84) = 0x39499;
  if (local_414[0] != '\0') {
    iVar9 = FUN_0003132a(auStack_a08,local_414);
    if (iVar9 == 0) {
      return -0x10004;
    }
    iVar9 = FUN_00039170(param_1,auStack_a08);
    return iVar9;
  }
  piVar10 = (int *)DAT_00084e70;
  do {
    if (piVar10 == (int *)0x0) {
      return 0;
    }
    if (((piVar10[1] == 0) || (*(uint *)(param_1 + 0x38) < 0x1f5)) ||
       (piVar10[1] == *(uint *)(param_1 + 0x38))) {
      iVar9 = FUN_00039170(param_1,piVar10 + 2);
      if ((iVar9 != 0) && (iVar4 = FUN_00030fde(piVar10 + 2,&DAT_00041dcf), iVar4 != 0)) {
        return iVar9;
      }
    }
    piVar10 = (int *)*piVar10;
  } while( true );
}
