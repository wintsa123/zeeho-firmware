// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008451a、FUN_000204c8、FUN_000208cc、FUN_000c5700、FUN_00020f7a，使用字符串 "EAP: buildIdentity: configuration was not ava…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00084746
// 地址：0x84746
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00084746(int param_1,uint param_2,int param_3,size_t param_4)

{
  size_t __n;
  undefined4 *puVar1;
  void *__src;
  int iVar2;
  void *__dest;
  char *pcVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  size_t local_1c;

  iVar2 = param_1;
  uVar5 = param_2;
  iVar6 = param_3;
  local_1c = param_4;
  puVar1 = (undefined4 *)FUN_0008451a();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_000204c8(4,"EAP: buildIdentity: configuration was not available");
  }
  else {
    if (((*(int *)(param_1 + 0x50) == 0) ||
        (pcVar4 = *(code **)(*(int *)(param_1 + 0x50) + 0x30), pcVar4 == (code *)0x0)) ||
       (__src = (void *)(*pcVar4)(param_1,*(undefined4 *)(param_1 + 0x60),&local_1c,pcVar4,iVar2,
                                  uVar5,iVar6), __src == (void *)0x0)) {
      if ((param_3 == 0) && (__src = (void *)puVar1[2], __src != (void *)0x0)) {
        local_1c = puVar1[3];
        pcVar3 = "EAP: using anonymous identity";
      }
      else if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1c) < 0) {
        __src = (void *)puVar1[6];
        local_1c = puVar1[7];
        pcVar3 = "EAP: using machine identity";
      }
      else {
        __src = (void *)*puVar1;
        local_1c = puVar1[1];
        pcVar3 = "EAP: using real identity";
      }
    }
    else {
      pcVar3 = "EAP: using method re-auth identity";
    }
    FUN_000208cc(2,pcVar3);
    if (puVar1[0x46] == 0) {
      if (__src != (void *)0x0) {
        iVar2 = FUN_000c5700(0,1,local_1c,2,param_2 & 0xff);
        __n = local_1c;
        if (iVar2 == 0) {
          return 0;
        }
        __dest = (void *)FUN_00020f7a(iVar2,local_1c);
        memcpy(__dest,__src,__n);
        return iVar2;
      }
      FUN_000204c8(4,"EAP: buildIdentity: identity configuration was not available");
      FUN_000846fc(param_1);
    }
  }
  return 0;
}
