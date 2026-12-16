// 功能：实现 xmlNodeAddContentLen：设置、写入或发送数据；调用 xmlNewTextLen、xmlAddChild、xmlTextMerge、xmlStrncatNew、xmlDictOwns，操作全局量 LAB_0004b5aa，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNodeAddContentLen
// 地址：0x4b5bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNodeAddContentLen(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = param_3;
  }
  if ((param_1 == 0 || param_3 == 0) || iVar1 < 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 0xb:
    iVar4 = *(int *)(param_1 + 0x10);
    iVar1 = xmlNewTextLen(param_2,param_3);
    if (((iVar1 != 0) && (iVar3 = xmlAddChild(param_1,iVar1), iVar4 != 0 && iVar1 == iVar3)) &&
       (iVar1 == *(int *)(iVar4 + 0x18))) {
      xmlTextMerge(iVar4,iVar1);
      return;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xc:
    if (param_2 == 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x28);
    iVar1 = param_1 + 0x2c;
    if (iVar4 == iVar1) {
LAB_0004b5aa:
      uVar2 = xmlStrncatNew(iVar1,param_2,param_3);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else {
      if ((*(int *)(param_1 + 0x20) != 0) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x50), iVar1 != 0)) {
        iVar1 = xmlDictOwns(iVar1,iVar4);
        if (iVar1 != 0) {
          iVar1 = *(int *)(param_1 + 0x28);
          goto LAB_0004b5aa;
        }
        iVar4 = *(int *)(param_1 + 0x28);
      }
      uVar2 = xmlStrncat(iVar4,param_2);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
    }
  }
  return;
}
