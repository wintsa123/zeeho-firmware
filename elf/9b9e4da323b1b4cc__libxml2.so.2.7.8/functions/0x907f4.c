// 功能：实现 xmlTextReaderValue：处理相关业务逻辑；调用 xmlNodeListGetString、xmlStrdup，操作全局量 LAB_00090822，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlTextReaderValue
// 地址：0x907f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderValue(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = *(int *)(param_1 + 0x40);
    }
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 2:
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x20);
      }
      uVar2 = xmlNodeListGetString(uVar2,*(undefined4 *)(iVar1 + 0xc),1);
      return uVar2;
    case 3:
    case 4:
    case 7:
    case 8:
      iVar1 = *(int *)(iVar1 + 0x28);
      if (iVar1 != 0) goto LAB_00090822;
      break;
    case 0x12:
      iVar1 = *(int *)(iVar1 + 8);
LAB_00090822:
      uVar2 = xmlStrdup(iVar1);
      return uVar2;
    }
  }
  return 0;
}
