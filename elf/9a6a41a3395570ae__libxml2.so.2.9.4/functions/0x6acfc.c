// 功能：实现 xmlXPathPopExternal：处理相关业务逻辑；调用 xmlXPathErr、valuePop、FUN_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathPopExternal
// 地址：0x6acfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathPopExternal(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    xmlXPathErr(0,10,param_3,param_4,param_4);
    uVar3 = 0;
  }
  else if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    xmlXPathErr(param_1,10,param_3,param_4,param_4);
    *(undefined4 *)(param_1 + 8) = 10;
    uVar3 = 0;
  }
  else {
    iVar2 = **(int **)(param_1 + 0x10);
    if (iVar2 != 8) {
      xmlXPathErr(param_1,0xb,param_3,iVar2,param_4);
      *(undefined4 *)(param_1 + 8) = 0xb;
      return 0;
    }
    iVar2 = valuePop();
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    FUN_0006ab20(uVar1);
  }
  return uVar3;
}
