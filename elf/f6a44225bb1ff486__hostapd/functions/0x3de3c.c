// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000337a0、s、FUN_000342de、strchr、FUN_000342d6，使用字符串 "VLAN: %s(vlan_id=%d ifname=%s)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003de3c
// 地址：0x3de3c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003de3c(int param_1,int param_2,int param_3,void *param_4)

{
  char *pcVar1;
  undefined4 *__ptr;
  uint uVar2;
  int iVar3;
  char acStack_34 [24];

  if ((param_2 != 0) && (*(int *)(param_2 + 4) == -1)) {
    FUN_000337a0(2,"VLAN: %s(vlan_id=%d ifname=%s)","vlan_add_dynamic",param_3,param_2 + 0x90);
    FUN_000342de(acStack_34,param_2 + 0x90,0x11);
    pcVar1 = strchr(acStack_34,0x23);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      __ptr = (undefined4 *)FUN_000342d6(0xbc);
      if (__ptr != (undefined4 *)0x0) {
        __ptr[1] = param_3;
        if (param_4 != (void *)0x0) {
          memcpy(__ptr + 2,param_4,0x88);
        }
        __ptr[0x2e] = 1;
        uVar2 = snprintf((char *)(__ptr + 0x24),0x11,"%s%d%s",acStack_34,param_3,pcVar1 + 1);
        if (uVar2 < 0x11) {
          FUN_000342de((int)__ptr + 0xa1,param_2 + 0xa1,0x11);
          iVar3 = *(int *)(param_1 + 8);
          *__ptr = *(undefined4 *)(iVar3 + 0x29c);
          *(undefined4 **)(iVar3 + 0x29c) = __ptr;
          iVar3 = FUN_0003dc7c(param_1,__ptr,0);
          if (iVar3 == 0) {
            return __ptr;
          }
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x29c) = *__ptr;
        }
        free(__ptr);
      }
    }
  }
  return (undefined4 *)0x0;
}
