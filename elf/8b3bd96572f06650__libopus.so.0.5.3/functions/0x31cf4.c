// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00031d92，根据条件分支处理，使用常量 0x1392，返回处理结果。
// 名称：FUN_00031cf4
// 地址：0x31cf4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00031cf4(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (param_1 < param_3 / 400) {
LAB_00031d92:
    param_1 = -1;
  }
  else {
    if (param_2 != 5000) {
      if (param_2 == 0x1392) {
        iVar3 = param_3 / 0x32;
      }
      else {
        if (5 < param_2 - 0x1389U) goto LAB_00031d92;
        iVar3 = param_3 / 400 << (param_2 - 0x1389U & 0xff);
        iVar2 = (param_3 * 3) / 0x32;
        if (iVar2 <= iVar3) {
          iVar3 = iVar2;
        }
      }
      bVar1 = param_1 < iVar3;
      param_1 = iVar3;
      if (bVar1) goto LAB_00031d92;
    }
    if ((((param_1 * 400 != param_3) && (param_1 * 200 != param_3)) && (param_1 * 100 != param_3))
       && (((param_1 * 0x32 != param_3 && (param_1 * 0x19 != param_3)) &&
           (param_1 * 0x32 != param_3 * 3)))) {
      param_1 = -1;
    }
  }
  return param_1;
}
