// 功能：实现 direct_stream_peek：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3c8、0x192fa3ad、0x0001e264，返回处理结果。
// 名称：direct_stream_peek
// 地址：0x1e248
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_stream_peek(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if ((-1 < *(int *)(param_1 + 0x18)) &&
     (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x14) + param_3)) {
    return 0x192fa3c8;
  }
  if (*(code **)(param_1 + 0x58) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x58))();
  return uVar1;
}
