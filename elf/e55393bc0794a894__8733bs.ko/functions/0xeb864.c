// 功能：实现 phydm_auto_dbg_engine：处理相关业务逻辑；调用 printk，使用字符串 "%s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_auto_dbg_engine
// 地址：0xeb864
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_auto_dbg_engine(int param_1)

{
  if (*(int *)(param_1 + 0x63a8) == 0) {
    return;
  }
  printk("%s ======>\n","phydm_auto_dbg_engine");
  if (*(int *)(param_1 + 0x63a8) == 1) {
    printk("Not Support\n");
  }
  else if (*(int *)(param_1 + 0x63a8) == 2) {
    printk("Not Support\n");
  }
  return;
}
