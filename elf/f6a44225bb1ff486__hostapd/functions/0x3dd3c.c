// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000342d6、FUN_000337a0、snprintf、free、FUN_0003dc7c，使用字符串 "Out of memory while assigning VLAN interfaces"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003dd3c
// 地址：0x3dd3c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003dd3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + 8);
  if (((*(int *)(iVar3 + 0x130) != 0) || (*(int *)(iVar3 + 0x138) != 0)) &&
     (*(int *)(iVar3 + 0x29c) == 0)) {
    __ptr = (undefined4 *)FUN_000342d6(0xbc);
    if (__ptr == (undefined4 *)0x0) {
      FUN_000337a0(5,"Out of memory while assigning VLAN interfaces");
      return -1;
    }
    __ptr[1] = 0xffffffff;
    iVar3 = snprintf((char *)(__ptr + 0x24),0x11,"%s.#",*(undefined4 *)(param_1 + 8));
    if (iVar3 < 0x11) {
      if (iVar3 < 0) {
        free(__ptr);
        return iVar3;
      }
    }
    else {
      FUN_000337a0(4,"VLAN: Interface name was truncated to %s",__ptr + 0x24);
    }
    iVar3 = *(int *)(param_1 + 8);
    *__ptr = *(undefined4 *)(iVar3 + 0x29c);
    *(undefined4 **)(iVar3 + 0x29c) = __ptr;
  }
  piVar4 = *(int **)(*(int *)(param_1 + 8) + 0x29c);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if ((piVar4[1] + 1 != 0) &&
       (iVar3 = FUN_0003dc7c(param_1,piVar4,1,piVar4[1] + 1,param_4), iVar3 != 0)) break;
    piVar4 = (int *)*piVar4;
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  FUN_000337a0(5,"VLAN: Could not add VLAN %s: %s",piVar4 + 0x24,pcVar2);
  return -1;
}
