// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "[ERR]fw chksum!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0011724e
// 地址：0x11724e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0011724e(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x104);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x80);
  uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x1208);
  if ((uVar2 & 0x8000000) == 0) {
    if (param_2 < 0x14200000) {
      (**(code **)(iVar3 + 0xcc))(param_1,0x80,bVar1 | 0x18);
    }
    else {
      (**(code **)(iVar3 + 0xcc))(param_1,0x80,bVar1 | 0x60);
    }
    uVar4 = 0;
  }
  else {
    if (param_2 < 0x14200000) {
      (**(code **)(iVar3 + 0xcc))(param_1,0x80,bVar1 & 0xef | 8);
    }
    else {
      (**(code **)(iVar3 + 0xcc))(param_1,0x80,bVar1 & 0xbf | 0x20);
    }
    printk("[ERR]fw chksum!!\n");
    uVar4 = 0x27;
  }
  return uVar4;
}
