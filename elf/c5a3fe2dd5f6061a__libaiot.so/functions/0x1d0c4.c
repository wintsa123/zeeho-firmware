// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、memcmp、core_str2uint、core_log、FUN_00038900，使用字符串 "Content-Length"，并访问全局量 LAB_0001d132，根据条件分支处理。
// 名称：FUN_0001d0c4
// 地址：0x1d0c4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0001d0c4(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar8 = *param_2;
  if (iVar8 == 1) {
    pcVar5 = (char *)param_2[1];
    sVar7 = strlen(pcVar5);
    if (sVar7 != 0xe) {
      return;
    }
    local_38 = memcmp(pcVar5,"Content-Length",0xe);
    if (local_38 != 0) {
      return;
    }
    pcVar5 = (char *)param_2[2];
    sVar7 = strlen(pcVar5);
    core_str2uint(pcVar5,sVar7 & 0xff,&local_38);
    iVar8 = param_3[10];
    if (param_3[10] == 0) {
      iVar8 = local_38;
    }
    param_3[10] = iVar8;
    return;
  }
  if (iVar8 != 2) {
    if (iVar8 == 0) {
      param_3[0xc] = param_2[1];
      return;
    }
    return;
  }
  if ((param_3[0xc] != 200) && (param_3[0xc] != 0xce)) {
    uVar3 = 0xfffff6e0;
    pcVar5 = "wrong http respond code\r\n";
LAB_0001d132:
    core_log(param_3[3],uVar3,pcVar5);
    return;
  }
  if (param_3[10] == 0) {
    uVar3 = 0xfffff6df;
    pcVar5 = "wrong http respond header\r\n";
    goto LAB_0001d132;
  }
  iVar8 = param_3[2];
  uVar6 = *(uint *)(iVar8 + 0x14);
  if (uVar6 < (uint)param_3[8]) {
    uVar3 = 0xfffff6d9;
    pcVar5 = "downloaded exceeds expected\r\n";
    goto LAB_0001d132;
  }
  iVar9 = param_2[2];
  uVar4 = param_3[8] + iVar9;
  param_3[8] = uVar4;
  param_3[9] = param_3[9] + iVar9;
  lVar2 = (ulonglong)uVar4 * 100;
  uVar3 = FUN_00038900((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uVar6,0);
  cVar1 = *(char *)(iVar8 + 0x18);
  if (cVar1 == '\x01') {
    core_sha256_update(param_3[0xd],param_2[1],iVar9);
  }
  else if (cVar1 == '\0') {
    utils_md5_update(param_3[0xd],param_2[1],iVar9);
  }
  iVar8 = param_3[2];
  if (param_3[8] != *(int *)(iVar8 + 0x14)) goto LAB_0001d1fc;
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_38 = 0;
  local_54 = 0;
  local_48 = 0;
  local_34 = 0;
  local_28 = 0;
  uStack_44 = uStack_50;
  uStack_40 = uStack_4c;
  iStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  uStack_24 = uStack_50;
  uStack_20 = uStack_4c;
  uStack_1c = uStack_3c;
  if (*(char *)(iVar8 + 0x18) == '\x01') {
    core_str2hex(*(undefined4 *)(iVar8 + 0x1c),0x40,&local_38);
    core_sha256_finish(param_3[0xd],&local_58);
    sVar7 = 0x20;
LAB_0001d1d6:
    iVar8 = memcmp(&local_58,&local_38,sVar7);
    if (iVar8 == 0) {
      core_log(param_3[3],0xfffff6ff,"digest matched\r\n");
      goto LAB_0001d1fc;
    }
  }
  else if (*(char *)(iVar8 + 0x18) == '\0') {
    core_str2hex(*(undefined4 *)(iVar8 + 0x1c),0x20,&local_38);
    utils_md5_finish(param_3[0xd],&local_58);
    sVar7 = 0x10;
    goto LAB_0001d1d6;
  }
  uVar3 = 0xfffffffd;
  core_log(param_3[3],0xfffff6fc,"digest mismatch\r\n");
  aiot_download_report_progress(param_3,0xfffffffd);
LAB_0001d1fc:
  param_3[0xb] = uVar3;
  if ((code *)param_3[1] == (code *)0x0) {
    return;
  }
  local_38 = 0;
  local_34 = param_2[1];
  iStack_30 = param_2[2];
  uStack_2c = uVar3;
  (*(code *)param_3[1])(param_3,&local_38,*param_3);
  return;
}
