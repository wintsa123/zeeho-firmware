// 功能：实现 EC_KEY_set_method：设置、写入或发送数据；调用 ENGINE_finish，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_KEY_set_method
// 地址：0xc91f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EC_KEY_set_method(int *param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(code **)(*param_1 + 0xc) != (code *)0x0) {
    (**(code **)(*param_1 + 0xc))();
  }
  ENGINE_finish((ENGINE *)param_1[1]);
  UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
  *param_1 = param_2;
  param_1[1] = 0;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000c9214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}
