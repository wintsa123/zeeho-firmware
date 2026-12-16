// 功能：bcm43455 补丁 0xd6e2c，按 0x612a0、0x61676、0x61668 的结果选择处理分支，检查 +0x5b 标志，按条件清除后尾跳后续处理。
// 名称：FUN_0008ad88
// 地址：0x8ad88
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd6e2c。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0008ad88(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = func_0x000612a0();
  iVar2 = _DAT_000d6eec + -4;
  if (iVar1 == 0) {
    iVar1 = func_0x00061676(param_1);
    if (iVar1 != 0) {
      if ((*(char *)(param_1 + 0x5b) != '\0') ||
         (*(char *)(*(int *)(param_1 + 0x48) + 0x27) == '\0')) {
        func_0x0003e456();
        iVar1 = func_0x000651fa();
        if (iVar1 == 1) {
          func_0x0003dc7a(param_1);
        }
        *(undefined1 *)(param_1 + 0x5b) = 0;
      }
      func_0x0003dfd4(param_1);
      return;
    }
    iVar1 = func_0x00061668(param_1);
    if (iVar1 != 0) {
      if (((*(char *)(param_1 + 0x5b) != '\0') ||
          (*(char *)(*(int *)(param_1 + 0x48) + 0x27) == '\0')) &&
         (*(char *)(iVar2 + (uint)*(byte *)(param_1 + 0x56)) != '\0')) {
        func_0x0003e456();
        iVar1 = func_0x000651fa();
        if (iVar1 == 1) {
          func_0x0003dc7a(param_1);
        }
        *(undefined1 *)(iVar2 + (uint)*(byte *)(param_1 + 0x56)) = 0;
      }
      func_0x0003dfd4(param_1);
      func_0x0008d9e6(*(undefined4 *)(param_1 + 0x48));
      func_0x0008d9a8(*(undefined4 *)(param_1 + 0x4c));
      return;
    }
  }
  else {
    iVar1 = func_0x0006158c();
    if (iVar1 == 0) {
      *(undefined1 *)(iVar2 + (uint)*(byte *)(param_1 + 0x56)) = 0;
    }
    else {
      *(undefined1 *)(iVar2 + (uint)*(byte *)(param_1 + 0x56)) = 1;
    }
    func_0x0008d9e6(*(undefined4 *)(param_1 + 0x48));
    func_0x0008d9a8(*(undefined4 *)(param_1 + 0x4c));
    *(undefined1 *)(param_1 + 0x5b) = 1;
  }
  return;
}
