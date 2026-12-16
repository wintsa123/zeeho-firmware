// 功能：实现 xmlXPathPopNodeSet：设置、写入或发送数据；调用 xmlXPathErr、valuePop、FUN_0006ab20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathPopNodeSet
// 地址：0x6acb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathPopNodeSet(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    uVar4 = 0;
  }
  else if (*(uint **)(param_1 + 0x10) == (uint *)0x0) {
    xmlXPathErr(param_1,10,param_3,param_4,param_4);
    *(undefined4 *)(param_1 + 8) = 10;
    uVar4 = 0;
  }
  else {
    uVar3 = **(uint **)(param_1 + 0x10) & 0xfffffff7;
    if (uVar3 != 1) {
      xmlXPathErr(param_1,0xb,param_3,uVar3,param_4);
      *(undefined4 *)(param_1 + 8) = 0xb;
      return 0;
    }
    iVar1 = valuePop();
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_0006ab20(uVar2);
  }
  return uVar4;
}
