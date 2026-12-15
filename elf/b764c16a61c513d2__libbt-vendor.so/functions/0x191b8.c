// 功能：内部函数：作为内部辅助例程执行数据处理；调用 skb_put，操作全局量 DAT_0003d299，根据条件分支处理。
// 名称：FUN_000191b8
// 地址：0x191b8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_000191b8(undefined4 param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined1 *puVar2;

  if (param_2 == 0xc0) {
    puVar1 = (undefined2 *)skb_put(param_1,2);
    *puVar1 = 0xdcdb;
    return;
  }
  if (param_2 < 0xc1) {
    if (param_2 == 0x11) {
      if (DAT_0003d299 != '\0') {
        puVar1 = (undefined2 *)skb_put(param_1,2);
        *puVar1 = 0xdedb;
        return;
      }
    }
    else if ((param_2 == 0x13) && (DAT_0003d299 != '\0')) {
      puVar1 = (undefined2 *)skb_put(param_1,2);
      *puVar1 = 0xdfdb;
      return;
    }
  }
  else if (param_2 == 0xdb) {
    puVar1 = (undefined2 *)skb_put(param_1,2);
    *puVar1 = 0xdddb;
    return;
  }
  puVar2 = (undefined1 *)skb_put(param_1,1);
  *puVar2 = (char)param_2;
  return;
}
