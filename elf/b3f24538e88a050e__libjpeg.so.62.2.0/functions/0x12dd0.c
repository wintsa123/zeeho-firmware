// 功能：实现 jpeg_write_tables：设置、写入或发送数据；调用 jinit_marker_writer，根据条件分支处理，读写参数对象字段。
// 名称：jpeg_write_tables
// 地址：0x12dd0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_write_tables(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (iVar2 != 100) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  jinit_marker_writer(param_1);
  (**(code **)(param_1[0x57] + 0x10))(param_1);
                    /* WARNING: Could not recover jumptable at 0x00012e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[6] + 0x10))(param_1);
  return;
}
