// 功能：实现 av_read_pause：查询、读取或获取所需数据；调用 avio_pause，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_read_pause
// 地址：0xa34c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_read_pause(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x44);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000a34ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0xffffffda;
  }
  uVar1 = avio_pause(*(int *)(param_1 + 0x10),1);
  return uVar1;
}
