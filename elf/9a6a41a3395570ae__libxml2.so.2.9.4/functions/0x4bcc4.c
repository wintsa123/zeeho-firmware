// 功能：实现 xmlNodeSetContent：设置、写入或发送数据；调用 xmlDictOwns、xmlFreeNodeList、xmlStrdup、xmlStringGetNodeList，操作全局量 LAB_0004bd3c，根据条件分支处理，包含循环遍历。
// 名称：xmlNodeSetContent
// 地址：0x4bcc4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNodeSetContent(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (param_1 != 0) {
    uVar4 = *(uint *)(param_1 + 4);
    if (uVar4 < 9) {
      if (2 < uVar4) {
        iVar1 = *(int *)(param_1 + 0x28);
        if ((iVar1 != 0) && (iVar1 != param_1 + 0x2c)) {
          if ((*(int *)(param_1 + 0x20) != 0) &&
             (iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x50), iVar5 != 0)) {
            iVar1 = xmlDictOwns(iVar5,iVar1);
            if (iVar1 != 0) goto LAB_0004bd3c;
            iVar1 = *(int *)(param_1 + 0x28);
          }
          (*xmlFree)(iVar1);
        }
LAB_0004bd3c:
        if (*(int *)(param_1 + 0xc) != 0) {
          xmlFreeNodeList();
        }
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        if (param_2 == 0) {
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
        else {
          uVar2 = xmlStrdup(param_2);
          *(undefined4 *)(param_1 + 0x28) = uVar2;
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        return;
      }
      if (1 < uVar4 - 1) {
        return;
      }
    }
    else if (uVar4 != 0xb) {
      return;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      xmlFreeNodeList();
    }
    iVar1 = xmlStringGetNodeList(*(undefined4 *)(param_1 + 0x20),param_2);
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
    iVar5 = iVar1;
    iVar3 = *(int *)(iVar1 + 0x18);
    if (*(int *)(iVar1 + 0x18) != 0) {
      while( true ) {
        iVar1 = iVar3;
        iVar3 = *(int *)(iVar1 + 0x18);
        *(int *)(iVar5 + 0x14) = param_1;
        if (iVar3 == 0) break;
        iVar5 = iVar1;
      }
    }
    *(int *)(iVar1 + 0x14) = param_1;
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return;
}
