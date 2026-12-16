// 功能：实现 GetAttribName[abi:cxx11]：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::GetAttribName_abi_cxx11_、FUN_00188f14、TokenPos::FindAttrib，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetAttribName[abi:cxx11]
// 地址：0x18b300
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::GetAttribName[abi:cxx11](int) const */

int ECSDK_MARKUP::CMarkup::GetAttribName_abi_cxx11_(int param_1)

{
  int iVar1;
  int *in_r1;
  int in_r2;
  uint uVar2;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_14;

  uVar2 = in_r1[0xd];
  local_24 = *in_r1;
  local_20 = in_r1[0x14];
  local_30 = 0;
  local_28 = 0;
  local_14 = 0;
  local_2c = -1;
  if ((uVar2 == 0) || (in_r1[0x11] != 1)) {
    if ((in_r1[0x13] == 0) || (in_r1[0x11] != 0x10)) {
      *(int *)param_1 = param_1 + 8;
      FUN_00188f14(param_1,"");
      return param_1;
    }
    local_28 = in_r1[0x12] + 2;
  }
  else {
    local_28 = *(int *)(*(int *)(*(int *)in_r1[0x17] + ((int)uVar2 >> 0x10) * 4) +
                       (uVar2 & 0xffff) * 0x20) + 1;
  }
  iVar1 = TokenPos::FindAttrib((TokenPos *)&local_30,(char *)0x0,in_r2,(string *)0x0);
  if (iVar1 == 0) {
    *(int *)param_1 = param_1 + 8;
    FUN_00188f14(param_1,"");
    return param_1;
  }
  *(int *)param_1 = param_1 + 8;
  FUN_00188f14(param_1,local_24 + local_30,(local_2c - local_30) + 1 + local_24 + local_30);
  return param_1;
}
