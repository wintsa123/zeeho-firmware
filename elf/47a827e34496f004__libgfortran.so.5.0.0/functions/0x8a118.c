// 功能：实现 _gfortran_st_close：清理、释放相关资源或注销对象；调用 FUN_00091a8c、FUN_00022afc、FUN_0009792c、FUN_0009d3e8、FUN_000994f0，使用字符串 "Bad STATUS parameter in CLOSE statement"，并访问全局量 DAT_000c3b18，根据条件分支处理。
// 名称：_gfortran_st_close
// 地址：0x8a118
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_close(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_00091a8c();
  if ((int)(*param_1 << 0x18) < 0) {
    iVar3 = FUN_00022afc(param_1,param_1[7],param_1[8],&DAT_000c3b18,
                         "Bad STATUS parameter in CLOSE statement");
  }
  else {
    iVar3 = 2;
  }
  iVar1 = FUN_0009792c(param_1[1]);
  if ((iVar1 == 0) ||
     (((*(int *)(iVar1 + 0xc4) != 0 && (iVar2 = FUN_0009d3e8(param_1), iVar2 != 0)) ||
      ((*param_1 & 3) != 0)))) {
    return;
  }
  iVar2 = FUN_000994f0(iVar1);
  if (iVar2 < 0) {
    _gfortran_generate_error(param_1,5000,"Problem in CLOSE");
  }
  if (*(int *)(iVar1 + 0x48) == 3) {
    if (iVar3 == 1) {
      _gfortran_generate_error(param_1,0x138a,"Can\'t KEEP a scratch file on CLOSE");
    }
  }
  else if (iVar3 == 0) {
    if (*(int *)(iVar1 + 0x74) == 0) {
      iVar3 = remove(*(char **)(iVar1 + 0xf0));
      if (iVar3 != 0) {
        _gfortran_generate_error(param_1,5000,"File cannot be deleted");
      }
    }
    else {
      FUN_00023e68(param_1,"STATUS set to DELETE on CLOSE but file protected by READONLY specifier")
      ;
    }
  }
  FUN_000980ec(iVar1);
  return;
}
