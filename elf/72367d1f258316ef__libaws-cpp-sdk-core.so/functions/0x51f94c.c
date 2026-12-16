// 功能：编写重协商信息扩展：按角色写入保存的 verify_data 长度和内容，并更新重协商状态；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0051f94c
// 地址：0x51f94c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051f94c(int param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = FUN_00484d36(param_2,&local_1c);
  if (iVar1 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00484bca(param_2,0);
    if (iVar1 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      sVar2 = strlen((char *)(param_1 + 0x6f8));
      iVar1 = FUN_00484d10(param_2,sVar2 & 0xffff);
      if (iVar1 < 0) {
        uVar3 = 0xffffffff;
      }
      else {
        sVar2 = strlen((char *)(param_1 + 0x6f8));
        iVar1 = FUN_00483862(param_2,param_1 + 0x6f8,sVar2);
        if (iVar1 < 0) {
          uVar3 = 0xffffffff;
        }
        else {
          iVar1 = FUN_0048548a(&local_1c);
          if (iVar1 < 0) {
            uVar3 = 0xffffffff;
          }
          else {
            uVar3 = 0;
          }
        }
      }
    }
  }
  return uVar3;
}
