// 功能：QCA6125 补丁 0x3872e，查询并申请目标对象，成功时把地址内容写入 +0x180 并保存 +0x2f6 的类型，失败时调用状态回调。
// 名称：FUN_000fddae
// 地址：0xfddae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3872e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_000fddae(undefined4 param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uStack_18;

  puVar2 = (undefined1 *)0x0;
  uStack_18 = param_4;
  iVar1 = (*(code *)*_DAT_00038a5c)(&uStack_18);
  if ((iVar1 == 0) ||
     (puVar2 = (undefined1 *)(*(code *)*_DAT_00038a60)(), puVar2 == (undefined1 *)0x0)) {
    (*(code *)*_DAT_00038a6c)(uStack_18 & 0xff);
  }
  else {
    *(undefined4 *)(puVar2 + 0x164) = param_3;
    (*(code *)*_DAT_00038a64)(puVar2);
    puVar2[1] = (undefined1)uStack_18;
    *puVar2 = 0;
    *(undefined1 **)(*(int *)(puVar2 + 0x164) + (uStack_18 & 0xff) * 4 + 0x98) = puVar2;
    *(ushort *)(*(int *)(puVar2 + 0x164) + (uStack_18 & 0xff) * 2 + 0x88) = *_DAT_00038a68 | 1;
    func_0x000556ec(puVar2 + 0x180,param_1);
    *(undefined2 *)(puVar2 + 0x2f6) = param_2;
  }
  return puVar2;
}
