// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012cc0
// 地址：0x12cc0
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

uint FUN_00012cc0(uint *param_1,byte param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1[3] + 0xc) &
          *(uint *)(((int)(uint)param_2 >> (*(uint *)param_1[3] & 0xff)) * 4 +
                   *(int *)(param_1[3] + 0x10)) >>
          (((uint)param_2 & *(uint *)(param_1[3] + 4)) << (*(uint *)(param_1[3] + 8) & 0xff) & 0xff)
  ;
  if (*param_1 == 0) {
    param_1[2] = 0;
    param_1[1] = *(uint *)(uVar1 * 4 + *(int *)(param_1[3] + 0x2c));
  }
  *param_1 = *(uint *)((uVar1 + *(int *)(param_1[3] + 0x14) * *param_1 >>
                       (*(uint *)(param_1[3] + 0x18) & 0xff)) * 4 + *(int *)(param_1[3] + 0x28)) >>
             ((*(uint *)(param_1[3] + 0x1c) & *(int *)(param_1[3] + 0x14) * *param_1 + uVar1) <<
              (*(uint *)(param_1[3] + 0x20) & 0xff) & 0xff) & *(uint *)(param_1[3] + 0x24);
  param_1[2] = param_1[2] + 1;
  return *param_1;
}
