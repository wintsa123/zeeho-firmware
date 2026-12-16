// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ReadFields，操作全局量 DAT_000524a0、DAT_000524b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e430
// 地址：0x3e430
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003e430(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x6d617870,param_2,0);
  if (iVar1 == 0) {
    iVar2 = FT_Stream_ReadFields(param_2,&DAT_000524a0,param_1 + 0x104);
    iVar1 = iVar2;
    if (iVar2 == 0) {
      *(undefined2 *)(param_1 + 0x10a) = 0;
      *(undefined4 *)(param_1 + 0x10c) = 0;
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0;
      if ((0xffff < *(int *)(param_1 + 0x104)) &&
         (iVar1 = FT_Stream_ReadFields(param_2,&DAT_000524b0,param_1 + 0x104), iVar1 == 0)) {
        if (*(ushort *)(param_1 + 0x118) < 0x40) {
          *(undefined2 *)(param_1 + 0x118) = 0x40;
        }
        if (0xfffb < *(ushort *)(param_1 + 0x114)) {
          *(undefined2 *)(param_1 + 0x114) = 0xfffb;
        }
        iVar1 = iVar2;
        if (100 < *(ushort *)(param_1 + 0x122)) {
          iVar1 = 0;
          *(undefined2 *)(param_1 + 0x122) = 100;
        }
      }
    }
  }
  return iVar1;
}
