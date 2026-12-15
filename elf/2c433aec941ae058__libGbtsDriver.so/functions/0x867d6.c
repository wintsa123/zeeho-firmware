// 功能：bcm43455 补丁 0xd2ad4，按第二参数分派。值为 0 时比较当前对象和计数差，值为 1 时清 +0x130，值为 2 时按条件复制半字并更新 +0x131 和 +0x108。
// 名称：FUN_000867d6
// 地址：0x867d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd2ad4。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000867d6(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = func_0x00061c30();
    if ((iVar2 != 0) && (iVar2 = func_0x0006052c(), iVar2 == param_1)) {
      uVar1 = func_0x0005fb7e(*(undefined1 *)(param_1 + 0xe));
      uVar1 = func_0x0005fab2(*(undefined4 *)(param_1 + 0x18),uVar1 >> 1);
      if (4 < uVar1) {
        iVar2 = func_0x000602b4();
        if ((iVar2 == 0) && (iVar2 = func_0x00060844(), iVar2 != 0)) {
          func_0x0006018a();
          return;
        }
        func_0x000618f4(param_1);
        return;
      }
    }
    func_0x00056086(param_1);
    return;
  }
  if (param_2 == 1) {
    uRam0032005c = 0x10;
    *(undefined1 *)(param_1 + 0x130) = 0;
    func_0x00069c9e(param_1);
    iVar2 = func_0x00018c44(param_1);
    if (iVar2 == 0) {
      func_0x0005ce78(param_1);
      return;
    }
  }
  else if (param_2 == 2) {
    if ((*(char *)(param_1 + 0xf) == '\x01') && (*(int *)(param_1 + 0x24) != 0)) {
      *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_1 + 0x42);
    }
    iVar2 = func_0x00061584();
    if (iVar2 != 0) {
      func_0x0005fd8e();
      return;
    }
    if (*(char *)(param_1 + 0xf) == '\0') {
      func_0x0005d6a6();
    }
    *(char *)(param_1 + 0x131) = (char)((uint)*_DAT_000d2d44 >> 8);
    *(undefined1 *)(param_1 + 0x108) = 0;
  }
  return;
}
