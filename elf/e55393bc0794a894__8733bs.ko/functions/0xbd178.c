// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "[ERR]read "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000bd178
// 地址：0xbd178
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000bd178(int param_1,uint param_2,int param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;

  iVar4 = *(int *)(param_1 + 0x104);
  uVar1 = (**(code **)(iVar4 + 0xd8))(param_1,0x30);
  if (param_2 < param_2 + param_3) {
    param_2 = param_2 << 8;
    puVar6 = param_4;
    do {
      (**(code **)(iVar4 + 0xdc))(param_1,0x30,uVar1 & 0x7ffc0000 | param_2 & 0x3ff00);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1);
      iVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x30);
      iVar3 = 999999;
      while (-1 < iVar2) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1);
        iVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x30);
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read\n");
          return 0xe;
        }
      }
      puVar5 = puVar6 + 1;
      *puVar6 = (char)iVar2;
      param_2 = param_2 + 0x100;
      puVar6 = puVar5;
      uVar1 = uVar1 & 0xfffc0000;
    } while (puVar5 != param_4 + param_3);
  }
  return 0;
}
