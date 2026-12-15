// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c59c、FUN_00021ce6、thunk_FUN_00021d8c，操作全局量 LAB_0001dc8a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001dc7c
// 地址：0x1dc7c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001dc7c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((int)((uint)*(byte *)(param_2 + 0x2c) << 0x1e) < 0) && (param_1 == *(int *)(param_2 + 0x10)))
  {
    iVar1 = FUN_0001c59c();
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      if ((*(int *)(param_2 + 8) == 0) && (param_2 != iVar1)) goto LAB_0001dc8a;
    }
    else {
      *(int *)(iVar2 + 8) = *(int *)(param_2 + 8);
    }
    iVar3 = *(int *)(param_2 + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = iVar2;
    }
    if (param_2 == *(int *)(param_1 + 0x18)) {
      *(int *)(param_1 + 0x18) = iVar3;
    }
    if (param_2 == iVar1) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0xc);
    }
    FUN_00021ce6(param_2);
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    thunk_FUN_00021d8c(param_2 + 4);
  }
  else {
LAB_0001dc8a:
    param_2 = 0;
  }
  return param_2;
}
