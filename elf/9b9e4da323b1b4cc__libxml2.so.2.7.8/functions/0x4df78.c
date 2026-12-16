// 功能：实现 xmlAddID：设置、写入或发送数据；调用 xmlHashCreateDict、FUN_0004bda8、xmlStrdup、xmlDictLookup、xmlGetLineNo，使用字符串 "xmlAddID: Table creation failed! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlAddID
// 地址：0x4df78
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAddID(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_2 != 0) && (param_3 != 0)) {
    if (param_4 == 0) {
      return 0;
    }
    iVar3 = *(int *)(param_2 + 0x40);
    if (iVar3 == 0) {
      iVar3 = xmlHashCreateDict(0,*(undefined4 *)(param_2 + 0x50));
      *(int *)(param_2 + 0x40) = iVar3;
      if (iVar3 == 0) {
        FUN_0004bda8(param_1,"xmlAddID: Table creation failed!\n");
        return 0;
      }
    }
    iVar1 = (*xmlMalloc)(0x18);
    if (iVar1 == 0) {
      FUN_0004bda8(param_1,"malloc failed");
      return 0;
    }
    uVar2 = xmlStrdup(param_3);
    *(int *)(iVar1 + 0x14) = param_2;
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
      *(int *)(iVar1 + 8) = param_4;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    else {
      if (*(int *)(param_2 + 0x50) == 0) {
        uVar2 = xmlStrdup(*(undefined4 *)(param_4 + 8));
      }
      else {
        uVar2 = xmlDictLookup(*(int *)(param_2 + 0x50),*(undefined4 *)(param_4 + 8),0xffffffff);
      }
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    uVar2 = xmlGetLineNo(*(undefined4 *)(param_4 + 0x14));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    iVar3 = xmlHashAddEntry(iVar3,param_3,iVar1);
    if (-1 < iVar3) {
      *(undefined4 *)(param_4 + 0x28) = 2;
      return iVar1;
    }
    if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
      FUN_0004bf50(param_1,*(undefined4 *)(param_4 + 0x14),0x201,"ID %s already defined\n",param_3,0
                   ,0);
    }
    FUN_0004c2d0(iVar1);
  }
  return 0;
}
