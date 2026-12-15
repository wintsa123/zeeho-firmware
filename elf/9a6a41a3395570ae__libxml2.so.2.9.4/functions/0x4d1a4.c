// 功能：实现 xmlTextConcat：处理相关业务逻辑；调用 xmlStrncatNew、xmlDictOwns、xmlStrncat，操作全局量 LAB_0004d1d2，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextConcat
// 地址：0x4d1a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextConcat(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  if ((*(int *)(param_1 + 4) - 3U & 0xfffffffa) != 0) {
    return -1;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  iVar1 = param_1 + 0x2c;
  if (iVar2 == iVar1) {
LAB_0004d1d2:
    iVar1 = xmlStrncatNew(iVar1,param_2,param_3);
    *(int *)(param_1 + 0x28) = iVar1;
  }
  else {
    if ((*(int *)(param_1 + 0x20) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x50), iVar1 != 0)) {
      iVar1 = xmlDictOwns(iVar1,iVar2);
      if (iVar1 != 0) {
        iVar1 = *(int *)(param_1 + 0x28);
        goto LAB_0004d1d2;
      }
      iVar2 = *(int *)(param_1 + 0x28);
    }
    iVar1 = xmlStrncat(iVar2,param_2,param_3);
    *(int *)(param_1 + 0x28) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return -(uint)(iVar1 == 0);
}
