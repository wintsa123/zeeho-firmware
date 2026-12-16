// 功能：实现 uncompress：处理相关业务逻辑；调用 inflateInit_、inflate、inflateEnd，使用字符串 "1.2.8"，根据条件分支处理，读写参数对象字段。
// 名称：uncompress
// 地址：0x171a0
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int uncompress(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_48;
  int local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 uStack_24;

  local_38 = *param_2;
  local_28 = 0;
  uStack_24 = 0;
  local_48 = param_3;
  local_44 = param_4;
  local_3c = param_1;
  iVar1 = inflateInit_(&local_48,"1.2.8",0x38);
  if (iVar1 == 0) {
    iVar1 = inflate(&local_48,4);
    if (iVar1 == 1) {
      *param_2 = local_34;
      iVar1 = inflateEnd(&local_48);
    }
    else {
      inflateEnd(&local_48);
      if (iVar1 == 2) {
        iVar1 = -3;
      }
      else if ((iVar1 == -5) && (local_44 == 0)) {
        iVar1 = -3;
      }
    }
  }
  return iVar1;
}
