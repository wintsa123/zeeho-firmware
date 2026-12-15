// 功能：bcm89373 补丁 0x2608d0，初始化五字节结果，首字节写 0x18，接着把对象 +0x180、+0x181 的位图与输入两字节交叉相与，再交给 0x2c68。
// 名称：FUN_000c88a4
// 地址：0xc88a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm89373 补丁 0x2608d0。正文中的绝对地址按内层镜像解释。
int FUN_000c88a4(int param_1,byte *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  *param_3 = 0;
  *(undefined1 *)(param_3 + 1) = 0;
  *(undefined1 *)param_3 = 0x18;
  *(byte *)((int)param_3 + 1) = *(byte *)(param_1 + 0x180) & param_2[1];
  *(byte *)((int)param_3 + 2) = *param_2 & *(byte *)(param_1 + 0x181);
  iVar2 = func_0x00002c68(param_1,param_2,param_3);
  if (iVar2 == 0) {
    if ((*(char *)((int)param_3 + 1) == '\0') && (*(char *)((int)param_3 + 2) == '\0')) {
      iVar2 = 0x17;
    }
    else {
      uVar1 = func_0x0002f33a(*(undefined1 *)(param_1 + 0xda));
      *(undefined2 *)((int)param_3 + 3) = uVar1;
    }
  }
  else {
    *(undefined1 *)((int)param_3 + 1) = 0;
    *(undefined1 *)((int)param_3 + 2) = 0;
  }
  func_0x000565d6(*(undefined1 *)(param_1 + 0xda),param_3,5);
  return iVar2;
}
