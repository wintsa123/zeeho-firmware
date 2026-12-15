// 功能：实现 gcoHAL_GetProductName：查询、读取或获取所需数据；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055504、DAT_0005549c，根据条件分支处理，返回处理结果。
// 名称：gcoHAL_GetProductName
// 地址：0x1ae48
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_GetProductName(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *local_14;

  DAT_00055504 = DAT_00055504 + 1;
  iVar1 = gcoOS_GetTLS(&local_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *local_14;
  if (iVar1 == 2) {
    iVar1 = gcoHAL_QuerySeparated2D(0);
    if (iVar1 == 1) {
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 == 1) {
        iVar1 = local_14[3];
        if (iVar1 == 0) {
          iVar1 = FUN_0002700c(DAT_0005549c,1,local_14 + 3);
          if (iVar1 < 0) {
            return iVar1;
          }
          DAT_00055504 = DAT_00055504 + 1;
          iVar1 = local_14[3];
        }
        goto LAB_0001ae80;
      }
      iVar1 = *local_14;
    }
    else {
      iVar1 = *local_14;
    }
  }
  if (iVar1 == 4) {
    return -1;
  }
  if (local_14[2] == 0) {
    iVar1 = FUN_0002700c(DAT_0005549c,1,local_14 + 2);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*local_14 != 2) {
      iVar1 = FUN_00029c94(local_14[2],0,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00026b2c(local_14[2],1);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    DAT_00055504 = DAT_00055504 + 1;
  }
  iVar1 = local_14[1];
  if (iVar1 == 0) {
    iVar1 = local_14[2];
    local_14[1] = iVar1;
  }
LAB_0001ae80:
  DAT_00055504 = DAT_00055504 + 1;
  iVar1 = FUN_00029ab8(iVar1,param_2);
  DAT_00055504 = DAT_00055504 + 1;
  return iVar1;
}
