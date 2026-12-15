// 功能：构造证书状态请求扩展：向输出 stuffer 依次写入 status_type=1 和两个长度为零的向量字段；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005197a8
// 地址：0x5197a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005197a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00484bca(param_2,1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00484d10(param_2,0);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_00484d10(param_2,0);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
