// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009acc0、FUN_00040112、FUN_00020326、FUN_00040136、FUN_000a0638，使用字符串 "cms_sd.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a5c2
// 地址：0x9a5c2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a5c2(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_c;

  uVar1 = FUN_0009acc0(param_1);
  local_c = 0;
  while( true ) {
    iVar3 = FUN_00040112(uVar1);
    if (iVar3 <= local_c) {
      FUN_00020326(0x2e,0x6c,0x83,"cms_sd.c",0xce);
      return 0;
    }
    iVar3 = FUN_00040136(uVar1,local_c);
    if (((iVar3 != param_2) && (iVar2 = FUN_000a0638(iVar3), -1 < iVar2)) &&
       (iVar2 = FUN_0002cda6(**(undefined4 **)(param_2 + 8),**(undefined4 **)(iVar3 + 8)),
       iVar2 == 0)) break;
    local_c = local_c + 1;
  }
  uVar1 = FUN_0002bf8a(0x33);
  iVar3 = FUN_000a07a8(iVar3,uVar1,0xfffffffd,4);
  if (iVar3 == 0) {
    FUN_00020326(0x2e,0x6c,0x72,"cms_sd.c",0xc2);
    return 0;
  }
  iVar3 = FUN_000a073c(param_2,0x33,4,iVar3,0xffffffff);
  if (iVar3 == 0) {
    return 0;
  }
  return 1;
}
