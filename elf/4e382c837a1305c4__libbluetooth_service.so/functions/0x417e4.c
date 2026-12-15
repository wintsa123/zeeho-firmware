// 功能：std：比较两个值的先后次序。
// 名称：operator<
// 地址：0x417e4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, std::vector<unsigned char, std::allocator<unsigned char> > const&) */

bool std::operator<(vector *param_1,vector *param_2)

{
  int iVar1;
  uint __n;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = *(int *)(param_1 + 4) - (int)*(void **)param_1;
  uVar3 = *(int *)(param_2 + 4) - (int)*(void **)param_2;
  __n = uVar2;
  if (uVar3 <= uVar2) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar1 = memcmp(*(void **)param_1,*(void **)param_2,__n), iVar1 == 0)) {
    bVar4 = uVar2 < uVar3;
  }
  else {
    bVar4 = SUB41((uint)iVar1 >> 0x1f,0);
  }
  return bVar4;
}
