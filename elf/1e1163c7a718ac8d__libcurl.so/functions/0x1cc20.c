// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001cc5c、DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001cc20
// 地址：0x1cc20
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cc20(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = param_1;
  do {
    iVar1 = iVar3;
    if (iVar1 == 0) {
      if (param_4 == 0) {
        return 0;
      }
      uVar4 = 0;
LAB_0001cc5c:
      param_2[1] = 0;
      (**(code **)(*param_2 + 0xc))(param_2,param_3,0,*(code **)(*param_2 + 0xc),param_4);
      (*DAT_00075874)(param_2);
      return uVar4;
    }
    if (param_1 == iVar1) {
      uVar4 = 1;
      *(int *)(iVar2 + 4) = param_2[1];
      goto LAB_0001cc5c;
    }
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = iVar1;
  } while( true );
}
