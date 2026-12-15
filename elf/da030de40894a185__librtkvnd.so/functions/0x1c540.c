// 功能：内部函数：作为内部辅助例程执行数据处理；调用 skb_put，操作全局量 DAT_00048df9，根据条件分支处理。
// 名称：FUN_0001c540
// 地址：0x1c540
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001c540(undefined4 param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined1 *puVar2;

  if (param_2 == 0xc0) {
    puVar1 = (undefined2 *)skb_put(param_1,2);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0xdcdb;
      return;
    }
  }
  else {
    if (param_2 < 0xc1) {
      if (param_2 == 0x11) {
        if (DAT_00048df9 != '\0') {
          puVar1 = (undefined2 *)skb_put(param_1,2);
          if (puVar1 == (undefined2 *)0x0) {
            return;
          }
          *puVar1 = 0xdedb;
          return;
        }
      }
      else if ((param_2 == 0x13) && (DAT_00048df9 != '\0')) {
        puVar1 = (undefined2 *)skb_put(param_1,2);
        if (puVar1 == (undefined2 *)0x0) {
          return;
        }
        *puVar1 = 0xdfdb;
        return;
      }
    }
    else if (param_2 == 0xdb) {
      puVar1 = (undefined2 *)skb_put(param_1,2);
      if (puVar1 == (undefined2 *)0x0) {
        return;
      }
      *puVar1 = 0xdddb;
      return;
    }
    puVar2 = (undefined1 *)skb_put(param_1,1);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = (char)param_2;
      return;
    }
  }
  return;
}
