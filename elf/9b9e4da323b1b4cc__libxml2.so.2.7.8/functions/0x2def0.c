// 功能：实现 xmlAddDocEntity：设置、写入或发送数据；调用 FUN_0002da34、FUN_0002dc9c，使用字符串 "xmlAddDocEntity: document is NULL"，根据条件分支处理，读写参数对象字段。
// 名称：xmlAddDocEntity
// 地址：0x2def0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAddDocEntity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    FUN_0002da34(0x209,"xmlAddDocEntity: document is NULL",param_3,param_4,0,param_2,param_3);
    iVar1 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x2c);
    if (iVar4 == 0) {
      FUN_0002da34(0x20a,"xmlAddDocEntity: document without internal subset",param_3,param_4,param_1
                   ,param_2,param_3);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0002dc9c(iVar4);
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0x20);
        *(int *)(iVar1 + 0x14) = iVar4;
        *(undefined4 *)(iVar1 + 0x20) = uVar2;
        iVar3 = *(int *)(iVar4 + 0x10);
        if (iVar3 == 0) {
          *(int *)(iVar4 + 0xc) = iVar1;
          *(int *)(iVar4 + 0x10) = iVar1;
        }
        else {
          *(int *)(iVar3 + 0x18) = iVar1;
          *(int *)(iVar1 + 0x1c) = iVar3;
          *(int *)(iVar4 + 0x10) = iVar1;
        }
      }
    }
  }
  return iVar1;
}
