// 功能：实现 direct_file_map：处理相关业务逻辑；调用 mmap、__errno_location、errno2result，根据条件分支处理，读写参数对象字段。
// 名称：direct_file_map
// 地址：0x1f8c0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_file_map(int *param_1,void *param_2,__off_t param_3,size_t param_4,uint param_5,
               undefined4 *param_6)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  uint __prot;

  __prot = param_5 & 1;
  if ((int)(param_5 << 0x1e) < 0) {
    __prot = __prot | 2;
  }
  pvVar2 = mmap(param_2,param_4,__prot,1,*param_1,param_3);
  if (pvVar2 == (void *)0xffffffff) {
    piVar3 = __errno_location();
    uVar1 = errno2result(*piVar3);
    return uVar1;
  }
  *param_6 = pvVar2;
  return 0;
}
