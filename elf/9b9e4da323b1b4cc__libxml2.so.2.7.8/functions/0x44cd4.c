// 功能：实现 xmlNodeSetBase：设置、写入或发送数据；调用 xmlPathToURI、xmlSearchNsByHref、xmlSetNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlNodeSetBase
// 地址：0x44cd4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeSetBase(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    switch(*(undefined4 *)(param_1 + 4)) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 10:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
      break;
    case 9:
    case 0xd:
    case 0x15:
      if (*(int *)(param_1 + 0x48) != 0) {
        (*xmlFree)();
      }
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
      }
      else {
        uVar1 = xmlPathToURI(param_2);
        *(undefined4 *)(param_1 + 0x48) = uVar1;
      }
      break;
    default:
      iVar2 = xmlSearchNsByHref(*(undefined4 *)(param_1 + 0x20),param_1,
                                "http://www.w3.org/XML/1998/namespace");
      if (iVar2 != 0) {
        iVar3 = xmlPathToURI(param_2);
        if (iVar3 == 0) {
          xmlSetNsProp(param_1,iVar2,"base",param_2);
          return;
        }
        xmlSetNsProp(param_1,iVar2,"base",iVar3);
        (*xmlFree)(iVar3);
        return;
      }
    }
  }
  return;
}
