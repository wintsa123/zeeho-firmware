// 功能：实现 xmlSAX2Reference：处理相关业务逻辑；调用 xmlNewCharRef、xmlAddChild、xmlNewReference、xmlFreeNode，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2Reference
// 地址：0xb6bfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2Reference(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined8 uVar3;

  if (param_1 == 0) {
    return;
  }
  if (*param_2 == '#') {
    uVar1 = xmlNewCharRef(*(undefined4 *)(param_1 + 8));
    uVar3 = xmlAddChild(*(undefined4 *)(param_1 + 0x34),uVar1);
    uVar2 = extraout_r2_00;
  }
  else {
    uVar1 = xmlNewReference();
    uVar3 = xmlAddChild(*(undefined4 *)(param_1 + 0x34),uVar1);
    uVar2 = extraout_r2;
  }
  if ((int)uVar3 == 0) {
    xmlFreeNode(uVar1,(int)((ulonglong)uVar3 >> 0x20),uVar2,param_4);
    return;
  }
  return;
}
