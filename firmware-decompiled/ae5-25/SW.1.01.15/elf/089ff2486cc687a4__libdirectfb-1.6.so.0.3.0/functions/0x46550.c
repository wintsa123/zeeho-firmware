// 功能：实现 Core_PushIdentity：设置、写入或发送数据；调用 Core_GetTLS、direct_messages_warn，使用字符串 "TLS error"，并访问全局量 LAB_00032098，根据条件分支处理。
// 名称：Core_PushIdentity
// 地址：0x46550
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Core_PushIdentity(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = Core_GetTLS();
  if (iVar1 == 0) {
    if (-1 < *direct_config << 0x1d) {
      uVar3 = 0x73a;
      pcVar5 = "TLS error";
LAB_00032098:
      direct_messages_warn("Core_PushIdentity","core.c",uVar3,pcVar5);
      return;
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x24);
    uVar2 = iVar4 + 1;
    *(uint *)(iVar1 + 0x24) = uVar2;
    if (uVar2 < 9) {
      if (param_1 == 0) {
        param_1 = *(int *)(core_dfb + 8);
      }
      *(int *)(iVar1 + iVar4 * 4 + 4) = param_1;
    }
    else if (-1 < *direct_config << 0x1d) {
      uVar3 = 0x737;
      pcVar5 = "identity stack overflow";
      goto LAB_00032098;
    }
  }
  return;
}
