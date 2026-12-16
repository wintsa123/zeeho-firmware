// 功能：实现 idevice_get_handle：解析输入并执行相应处理流程；调用 debug_info_real，使用字符串 "idevice_get_handle"，根据条件分支处理，读写参数对象字段。
// 名称：idevice_get_handle
// 地址：0x2014c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 idevice_get_handle(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 4) == 1) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 8);
  }
  else {
    debug_info_real("idevice_get_handle","src/idevice.c",0x224,"Unknown connection type %d",
                    *(int *)(param_1 + 4),param_2,param_3);
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
