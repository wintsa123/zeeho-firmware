// 功能：实现 uncompress2：处理相关业务逻辑；调用 inflateInit_、inflate、inflateEnd，使用字符串 "1.2.11"，并访问全局量 LAB_4215b88a，根据条件分支处理。
// 名称：uncompress2
// 地址：0x4215b7b4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int uncompress2(undefined1 *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_64 [4];
  undefined4 local_60;
  int local_5c;
  undefined1 *local_54;
  int local_50;
  int local_4c;
  undefined8 local_40;
  undefined4 local_38;

  iVar2 = *param_2;
  iVar3 = *param_4;
  if (iVar2 == 0) {
    param_1 = auStack_64;
    iVar2 = 1;
  }
  else {
    *param_2 = 0;
  }
  local_40 = 0;
  local_5c = 0;
  local_38 = 0;
  local_60 = param_3;
  iVar1 = inflateInit_(&local_60,"1.2.11",0x38);
  if (iVar1 != 0) {
    return iVar1;
  }
  local_50 = 0;
  local_54 = param_1;
  do {
    iVar1 = iVar2;
    if (local_50 == 0) {
      iVar1 = local_50;
      local_50 = iVar2;
    }
    if (local_5c == 0) {
      local_5c = iVar3;
      iVar2 = inflate(&local_60,0);
      iVar3 = 0;
      if (iVar2 != 0) break;
      iVar3 = 0;
    }
    else {
      iVar2 = inflate(&local_60,0);
      if (iVar2 != 0) break;
    }
    iVar2 = iVar1;
  } while( true );
  *param_4 = (*param_4 - local_5c) - iVar3;
  if (param_1 == auStack_64) {
    if (local_4c != 0 && iVar2 == -5) {
      iVar1 = 1;
      inflateEnd(&local_60);
      goto LAB_4215b88a;
    }
  }
  else {
    *param_2 = local_4c;
  }
  inflateEnd(&local_60);
  if (iVar2 == 1) {
    return 0;
  }
  if (iVar2 == 2) {
    return -3;
  }
  if (iVar2 != -5) {
    return iVar2;
  }
LAB_4215b88a:
  if (iVar1 + local_50 == 0) {
    return -5;
  }
  return -3;
}
