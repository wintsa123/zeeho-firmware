// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023bd0、FUN_00023c38、thunk_FUN_00023ad8、FUN_00023c74、FUN_00023c6c，使用字符串 "\r "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cce8
// 地址：0x3cce8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003cce8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c [2];

  iVar5 = *(int *)(param_1 + 0xc);
  iVar4 = 0x37;
  local_2c[0] = 0;
  if (iVar5 != 0) {
    iVar6 = param_2 + 0x30;
    FUN_00023bd0(iVar6);
    iVar4 = FUN_00023c38(iVar6,param_3,param_4);
    if ((iVar4 == 0) && (iVar4 = thunk_FUN_00023ad8(iVar6,"\r\n",2), iVar4 == 0)) {
      iVar1 = FUN_00023c74(iVar6);
      uVar2 = FUN_00023c6c(iVar6);
      uVar3 = *(undefined4 *)(param_1 + 0x7d8);
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined1 *)(param_2 + 0x10) = 1;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      FUN_00049440(&local_38);
      uVar3 = *(undefined4 *)(iVar5 + 0x108);
      *(undefined4 *)(param_2 + 0x20) = local_38;
      *(undefined4 *)(param_2 + 0x24) = uStack_34;
      iVar4 = FUN_00040090(param_1,uVar3,uVar2,iVar1,local_2c);
      if (iVar4 == 0) {
        FUN_00020d40(param_1,2,uVar2,local_2c[0]);
        if (local_2c[0] == iVar1) {
          *(undefined4 *)(param_2 + 0x14) = 0;
          *(undefined4 *)(param_2 + 0x18) = 0;
          *(undefined4 *)(param_2 + 0x1c) = 0;
          FUN_00049440(&local_38);
          *(undefined4 *)(param_2 + 0x20) = local_38;
          *(undefined4 *)(param_2 + 0x24) = uStack_34;
        }
        else {
          *(int *)(param_2 + 0x1c) = iVar1;
          *(undefined4 *)(param_2 + 0x14) = uVar2;
          *(int *)(param_2 + 0x18) = iVar1 - local_2c[0];
        }
      }
    }
  }
  return iVar4;
}
