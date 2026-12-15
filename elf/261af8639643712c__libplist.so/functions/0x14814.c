// 功能：实现 localtime64_r：处理相关业务逻辑；调用 gmtime64_r、FUN_00013eec、timegm64、localtime_r、copy_tm_to_TM64，操作全局量 LAB_00014894，根据条件分支处理，读写参数对象字段。
// 名称：localtime64_r
// 地址：0x14814
// 组件：libplist.so
// 反编译器：Ghidra 12.2

int localtime64_r(undefined4 param_1,int param_2)

{
  int iVar1;
  tm *ptVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  int iVar4;
  time_t local_74;
  tm tStack_70;
  undefined1 auStack_44 [16];
  int local_34;
  int local_30;

  iVar1 = gmtime64_r(param_1,auStack_44);
  iVar4 = local_30;
  if (iVar1 == 0) {
    return 0;
  }
  if (0x43 < local_30 - 0x46U) {
    uVar3 = local_30 + 0x76c;
    if (((int)uVar3 >> 0x1f) + (uint)(0x7b2 < uVar3) != 1 || 0x42 < local_30 - 0x47U) {
      uVar3 = FUN_00013eec(uVar3,(int)uVar3 >> 0x1f);
    }
    local_30 = uVar3 - 0x76c;
  }
  local_74 = timegm64(auStack_44);
  ptVar2 = localtime_r(&local_74,&tStack_70);
  if (ptVar2 == (tm *)0x0) {
    return 0;
  }
  copy_tm_to_TM64(&tStack_70,param_2);
  *(int *)(param_2 + 0x14) = iVar4;
  local_34 = *(int *)(param_2 + 0x10) - local_34;
  if (local_34 == 0xb) {
    iVar4 = iVar4 + -1;
  }
  else {
    if (local_34 != -0xb) goto LAB_00014894;
    iVar4 = iVar4 + 1;
  }
  *(int *)(param_2 + 0x14) = iVar4;
LAB_00014894:
  uVar3 = *(uint *)(param_2 + 0x14);
  iVar4 = uVar3 + 0x76c;
  FUN_000171d4(iVar4,400);
  if (extraout_r1 == 0) {
    return param_2;
  }
  if (((uVar3 & 3) == 0) && (FUN_000171d4(iVar4,100), extraout_r1_00 != 0)) {
    return param_2;
  }
  if (*(int *)(param_2 + 0x1c) == 0x16d) {
    *(undefined4 *)(param_2 + 0x1c) = 0x16c;
    return param_2;
  }
  return param_2;
}
