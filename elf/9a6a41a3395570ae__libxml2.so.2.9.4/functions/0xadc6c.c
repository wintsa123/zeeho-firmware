// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlHashAddEntry、xmlHashLookup、FUN_000abf44，使用字符串 "Error refs definitions "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000adc6c
// 地址：0xadc6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000adc6c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c);
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) | 0x100;
  iVar2 = xmlHashAddEntry(uVar1,param_3,param_1);
  if (iVar2 < 0) {
    iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(param_2 + 0x18) + 0x1c),
                          *(undefined4 *)(param_1 + 8));
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x2c);
      *(int *)(iVar2 + 0x2c) = param_1;
      return;
    }
    if (*(int *)(param_1 + 8) == 0) {
      FUN_000abf44(param_2,0,0x44a,"Error refs definitions\n",0,0);
    }
    else {
      FUN_000abf44(param_2,0,0x44a,"Error refs definitions \'%s\'\n",*(int *)(param_1 + 8),0);
    }
  }
  return;
}
