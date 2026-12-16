// 功能：实现 xmlSetProp：设置、写入或发送数据；调用 xmlSplitQName3、xmlStrndup、xmlSearchNs、xmlSetNsProp，操作全局量 LAB_00044dd4，根据条件分支处理，读写参数对象字段。
// 名称：xmlSetProp
// 地址：0x44d84
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSetProp(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_24;

  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 1) {
    return 0;
  }
  local_24 = param_2;
  iVar1 = xmlSplitQName3(param_2,&local_24,param_3,1,param_1);
  if (iVar1 != 0) {
    iVar2 = xmlStrndup(param_2,local_24);
    iVar3 = xmlSearchNs(*(undefined4 *)(param_1 + 0x20),param_1,iVar2);
    if (iVar2 != 0) {
      (*xmlFree)(iVar2);
    }
    if (iVar3 != 0) {
      param_2 = iVar1;
      goto LAB_00044dd4;
    }
  }
  iVar3 = 0;
LAB_00044dd4:
  uVar4 = xmlSetNsProp(param_1,iVar3,param_2,param_3);
  return uVar4;
}
