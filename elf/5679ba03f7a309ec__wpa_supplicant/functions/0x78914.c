// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020888、FUN_00074bf4、FUN_000204c8、FUN_000252ba、memcpy，使用字符串 "WPS: Probe Request with WPS data received"，并访问全局量 LAB_00078940，根据条件分支处理。
// 名称：FUN_00078914
// 地址：0x78914
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00078914(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  void *__dest;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_1cc [8];
  uint local_1c4 [2];
  undefined1 auStack_1bc [24];
  void *local_1a4;
  undefined1 *local_194;
  int local_18c;
  undefined1 *local_17c;
  undefined1 *local_130;
  void *local_100;
  ushort local_d8;

  if (param_3 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_3 + 4);
    uVar3 = *(undefined4 *)(param_3 + 8);
  }
  FUN_00020888(1,"WPS: Probe Request with WPS data received",uVar3,uVar4);
  iVar1 = FUN_00074bf4(param_3,auStack_1bc);
  if (iVar1 < 0) {
    return;
  }
  if (local_194 == (undefined1 *)0x0) {
    pcVar2 = "WPS: No Config Methods attribute in Probe Request";
LAB_00078940:
    FUN_000204c8(2,pcVar2);
    return;
  }
  if (local_17c == (undefined1 *)0x0) {
    pcVar2 = "WPS: No Device Password Id attribute in Probe Request";
    goto LAB_00078940;
  }
  if ((((param_1[8] != 0) && (local_1a4 != (void *)0x0)) && (local_18c != 0)) &&
     ((local_130 != (undefined1 *)0x0 && (param_4 == 0)))) {
    __dest = (void *)0x0;
    if ((local_100 != (void *)0x0) &&
       (__dest = (void *)FUN_000252ba(local_d8 + 1), __dest != (void *)0x0)) {
      memcpy(__dest,local_100,(uint)local_d8);
    }
    (*(code *)param_1[8])
              (param_1[10],param_2,local_1a4,local_18c,CONCAT11(*local_194,local_194[1]),
               CONCAT11(*local_17c,local_17c[1]),*local_130,__dest);
    free(__dest);
  }
  if (CONCAT11(*local_17c,local_17c[1]) != 4) {
    return;
  }
  FUN_000204c8(2,"WPS: Probe Request for PBC received from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if (local_1a4 == (void *)0x0) {
    pcVar2 = "WPS: Invalid Probe Request WPS IE: No UUID-E included";
    goto LAB_00078940;
  }
  FUN_00020888(2,"WPS: UUID-E from Probe Request",local_1a4,0x10);
  if ((param_1[0x2f] != 0) &&
     (iVar1 = memcmp(local_1a4,(void *)((int)param_1 + 0xaa),0x10), iVar1 == 0)) {
    FUN_00024f92(auStack_1cc);
    FUN_00077a40(auStack_1cc,param_1 + 0x2f,local_1c4);
    if (local_1c4[0] < 5) {
      FUN_000204c8(2,
                   "WPS: Ignore PBC activation based on Probe Request from the Enrollee that just completed PBC provisioning"
                  );
      goto LAB_00078a2c;
    }
    param_1[0x2f] = 0;
  }
  FUN_0007817c(param_1 + 0xf,param_2,local_1a4);
LAB_00078a2c:
  iVar1 = FUN_00078408(param_1,param_2,local_1a4);
  if (iVar1 == 0) {
    return;
  }
  FUN_000204c8(2,"WPS: PBC session overlap detected");
  param_1[0x19] = 1;
  FUN_000748b2(*param_1);
  return;
}
