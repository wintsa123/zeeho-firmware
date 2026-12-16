// 功能：实现 xmlAddNotationDecl：设置、写入或发送数据；调用 xmlHashCreateDict、FUN_00055320、xmlStrdup、xmlHashAddEntry、FUN_0005544c，使用字符串 "xmlAddNotationDecl: Table creation failed! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlAddNotationDecl
// 地址：0x57d78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined8 * xmlAddNotationDecl(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;

  if (param_2 == 0 || param_3 == 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = (undefined8 *)0x0;
    if (param_4 != 0 || param_5 != 0) {
      iVar3 = *(int *)(param_2 + 0x24);
      if (iVar3 == 0) {
        uVar1 = 0;
        if (*(int *)(param_2 + 0x20) != 0) {
          uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x50);
        }
        iVar3 = xmlHashCreateDict(0,uVar1,param_3,param_4,param_4);
        *(int *)(param_2 + 0x24) = iVar3;
        if (iVar3 == 0) {
          FUN_00055320(param_1,"xmlAddNotationDecl: Table creation failed!\n");
          return (undefined8 *)0x0;
        }
      }
      puVar2 = (undefined8 *)(*xmlMalloc)(0xc);
      if (puVar2 == (undefined8 *)0x0) {
        FUN_00055320(param_1,"malloc failed");
      }
      else {
        *puVar2 = 0;
        *(undefined8 *)((int)puVar2 + 4) = 0;
        uVar1 = xmlStrdup(param_3);
        *(undefined4 *)puVar2 = uVar1;
        if (param_5 != 0) {
          uVar1 = xmlStrdup(param_5);
          *(undefined4 *)(puVar2 + 1) = uVar1;
        }
        if (param_4 != 0) {
          uVar1 = xmlStrdup(param_4);
          *(undefined4 *)((int)puVar2 + 4) = uVar1;
        }
        iVar3 = xmlHashAddEntry(iVar3,param_3,puVar2);
        if (iVar3 != 0) {
          FUN_0005544c(0,0x20e,"xmlAddNotationDecl: %s already defined\n",param_3);
          FUN_000552c8(puVar2);
          puVar2 = (undefined8 *)0x0;
        }
      }
    }
  }
  return puVar2;
}
