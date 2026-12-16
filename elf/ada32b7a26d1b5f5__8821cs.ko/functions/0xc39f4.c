// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "[ERR]FW size error! "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c39f4
// 地址：0xc39f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000c39f4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 < 0x40) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]FW size error!\n",param_4);
    uVar1 = 0x15;
  }
  else {
    if ((*(byte *)(param_2 + 0x18) & 0x10) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x34);
      if (iVar2 != 0) {
        iVar2 = iVar2 + 8;
      }
    }
    if (param_3 == iVar2 + *(int *)(param_2 + 0x24) + *(int *)(param_2 + 0x30) + 0x50) {
      uVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]size != real size!\n");
      uVar1 = 0x15;
    }
  }
  return uVar1;
}
