// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00049b88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00049b54
// 地址：0x49b54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00049b54(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  pbVar4 = (byte *)*param_1;
  uVar3 = (uint)*pbVar4;
  if (uVar3 - 0x30 < 10) {
    uVar2 = (uint)pbVar4[1];
    if (uVar2 - 0x30 < 10) {
      if (uVar3 == 0x30) goto LAB_00049b88;
      if (pbVar4[2] - 0x30 < 10) {
        if ((uVar3 != 0x31) && ((uVar3 != 0x32 || ((0x34 < uVar2 && (uVar2 != 0x35))))))
        goto LAB_00049b88;
        pbVar4 = pbVar4 + 3;
      }
      else {
        pbVar4 = pbVar4 + 2;
      }
    }
    else {
      pbVar4 = pbVar4 + 1;
    }
    *param_1 = pbVar4;
    uVar1 = 0;
  }
  else {
LAB_00049b88:
    uVar1 = 1;
  }
  return uVar1;
}
