// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040118，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000403b8
// 地址：0x403b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000403b8(int *param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;

  if (3 < param_3 - (int)param_2) {
    uVar2 = *param_2;
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (uVar2 <= (uint)(param_3 - (int)(param_2 + 1))) {
      uVar1 = FUN_00040118(*(undefined4 *)(*param_1 + 0x54),param_4,param_5,
                           *(undefined1 *)((int)param_1 + 0x12),param_1[3],param_1[3] + 2,
                           *(undefined4 *)(param_1[1] + 0x1c),param_2 + 1,uVar2,0);
      return uVar1;
    }
  }
  return 3;
}
