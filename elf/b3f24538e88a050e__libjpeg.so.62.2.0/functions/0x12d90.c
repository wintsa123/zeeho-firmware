// 功能：实现 jpeg_write_m_header：设置、写入或发送数据；根据条件分支处理，使用常量 0x00012dc6，反编译提示：通过 param_1[0x57] + 0x14 处的函数指针间接调用。
// 名称：jpeg_write_m_header
// 地址：0x12d90
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_write_m_header(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = param_1[5];
  if ((param_1[0x38] != 0) || (2 < iVar1 - 0x65U)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x00012dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[0x57] + 0x14))(param_1,param_2,param_3);
  return;
}
