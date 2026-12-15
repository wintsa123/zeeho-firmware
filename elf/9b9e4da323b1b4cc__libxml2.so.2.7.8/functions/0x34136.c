// 功能：实现 inputPush：设置、写入或发送数据；调用 xmlErrMemory、xmlFreeInputStream，操作全局量 LAB_00034178，根据条件分支处理，读写参数对象字段。
// 名称：inputPush
// 地址：0x34136
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int inputPush(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
LAB_00034178:
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 <= *(int *)(param_1 + 0x28)) {
      *(int *)(param_1 + 0x2c) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x30),iVar1 << 3,0x230,xmlRealloc,param_4);
      *(int *)(param_1 + 0x30) = iVar1;
      if (iVar1 == 0) {
        xmlErrMemory(param_1,0);
        xmlFreeInputStream(param_2);
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) / 2;
        goto LAB_00034178;
      }
    }
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(*(int *)(param_1 + 0x30) + iVar1 * 4) = param_2;
    *(int *)(param_1 + 0x24) = param_2;
    *(int *)(param_1 + 0x28) = iVar1 + 1;
  }
  return iVar1;
}
