// 功能：实现 xmlNodeSetContentLen：设置、写入或发送数据；调用 xmlFreeNodeList、xmlStringLenGetNodeList、xmlDictOwns、xmlStrndup，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：xmlNodeSetContentLen
// 地址：0x4429c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeSetContentLen(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;

  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 4) + -1;
    switch(*(int *)(param_1 + 4)) {
    case 1:
    case 2:
    case 0xb:
      if (*(int *)(param_1 + 0xc) != 0) {
        xmlFreeNodeList();
        iVar2 = extraout_r3;
      }
      iVar2 = xmlStringLenGetNodeList(*(undefined4 *)(param_1 + 0x20),param_2,param_3,iVar2,param_4)
      ;
      *(int *)(param_1 + 0xc) = iVar2;
      if (iVar2 != 0) {
        while( true ) {
          *(int *)(iVar2 + 0x14) = param_1;
          if (*(int *)(iVar2 + 0x18) == 0) break;
          iVar2 = *(int *)(iVar2 + 0x18);
        }
      }
      *(int *)(param_1 + 0x10) = iVar2;
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0xc:
      if (((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x28) != param_1 + 0x2c)) &&
         ((*(int *)(param_1 + 0x20) == 0 ||
          ((*(int *)(*(int *)(param_1 + 0x20) + 0x50) == 0 || (iVar2 = xmlDictOwns(), iVar2 == 0))))
         )) {
        (*xmlFree)(*(undefined4 *)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        xmlFreeNodeList();
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      else {
        uVar1 = xmlStrndup(param_2,param_3);
        *(undefined4 *)(param_1 + 0x28) = uVar1;
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}
