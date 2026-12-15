// 功能：实现 nmea_gen_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x00012de0，返回处理结果。
// 名称：nmea_gen_reset
// 地址：0x12ddc
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_gen_reset(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0xc) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00012de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0xc))();
  return uVar1;
}
