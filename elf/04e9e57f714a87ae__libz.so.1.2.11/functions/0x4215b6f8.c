// 功能：实现 compress2：转换、编码或序列化数据；调用 deflateInit_、deflate、deflateEnd，使用字符串 "1.2.11"，根据条件分支处理，包含循环遍历。
// 名称：compress2
// 地址：0x4215b6f8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int compress2(undefined4 param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_58;
  int local_54;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined8 local_38;
  undefined4 local_30;

  iVar4 = *param_2;
  *param_2 = 0;
  local_30 = 0;
  local_38 = 0;
  iVar2 = deflateInit_(&local_58,param_5,"1.2.11",0x38);
  if (iVar2 == 0) {
    local_54 = 0;
    local_48 = 0;
    local_58 = param_3;
    local_4c = param_1;
    while( true ) {
      iVar1 = local_54;
      iVar5 = iVar4;
      if (local_48 == 0) {
        iVar5 = local_48;
        local_48 = iVar4;
      }
      if (local_54 == 0) {
        local_54 = param_4;
        iVar4 = deflate(&local_58,4);
        param_4 = iVar1;
      }
      else {
        if (param_4 == 0) {
          uVar3 = 4;
        }
        else {
          uVar3 = 0;
        }
        iVar4 = deflate(&local_58,uVar3);
      }
      if (iVar4 != 0) break;
      iVar4 = iVar5;
    }
    if (iVar4 != 1) {
      iVar2 = iVar4;
    }
    *param_2 = local_44;
    deflateEnd(&local_58);
  }
  return iVar2;
}
