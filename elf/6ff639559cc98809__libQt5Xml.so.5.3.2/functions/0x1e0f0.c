// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021d28、QXmlUtils::isChar、QString::append、FUN_00021dbe，操作全局量 DAT_0003d3e8、LAB_0001e162，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e0f0
// 地址：0x1e0f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0001e0f0(int *param_1,int *param_2,undefined1 *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *local_2c;
  undefined1 *puStack_28;

  puStack_28 = param_3;
  if (DAT_0003d3e8 == 0) {
    iVar3 = *param_2;
    *param_3 = 1;
    *param_1 = iVar3;
    local_2c = param_2;
    FUN_00021d28();
  }
  else {
    iVar3 = 0;
    local_2c = &QArrayData::shared_null;
    while( true ) {
      piVar2 = local_2c;
      iVar4 = *param_2;
      if (*(int *)(iVar4 + 4) <= iVar3) break;
      uVar1 = *(undefined2 *)(iVar4 + iVar3 * 2 + *(int *)(iVar4 + 0xc));
      iVar4 = QXmlUtils::isChar(uVar1);
      if (iVar4 == 0) {
        if (DAT_0003d3e8 == 2) {
          *param_3 = 0;
          *param_1 = (int)&QArrayData::shared_null;
          goto LAB_0001e162;
        }
      }
      else {
        QString::append(&local_2c,uVar1);
      }
      iVar3 = iVar3 + 1;
    }
    *param_3 = 1;
    local_2c = &QArrayData::shared_null;
    *param_1 = (int)piVar2;
LAB_0001e162:
    FUN_00021dbe(&local_2c);
  }
  return param_1;
}
