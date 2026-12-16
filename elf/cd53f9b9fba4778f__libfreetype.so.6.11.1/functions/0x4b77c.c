// 功能：实现 FTC_Manager_New：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FTC_Manager_New
// 地址：0x4b77c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_Manager_New(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                   undefined4 *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_24;

  iVar3 = 0x21;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    piVar1 = (int *)ft_mem_alloc(iVar2,0xb4,&local_24);
    iVar3 = local_24;
    if (local_24 == 0) {
      if (param_2 == 0) {
        param_2 = 2;
      }
      piVar1[0x18] = param_2;
      if (param_3 == 0) {
        param_3 = 4;
      }
      if (param_4 == 0) {
        param_4 = 200000;
      }
      piVar1[3] = param_4;
      *piVar1 = (int)param_1;
      piVar1[1] = iVar2;
      piVar1[0x2c] = param_5;
      piVar1[0x17] = 0;
      piVar1[0x19] = 0;
      piVar1[0x2b] = param_6;
      piVar1[0x1b] = 0x10;
      piVar1[0x1c] = 0x4a809;
      piVar1[0x1d] = 0x4b08d;
      piVar1[0x1e] = 0;
      piVar1[0x1f] = 0x4abdd;
      piVar1[0x22] = param_3;
      piVar1[0x1a] = (int)piVar1;
      piVar1[0x20] = iVar2;
      piVar1[0x21] = 0;
      piVar1[0x23] = 0;
      piVar1[0x25] = 0x24;
      piVar1[0x26] = 0x4b0b9;
      piVar1[0x27] = 0x4b72d;
      piVar1[0x28] = 0x4b6fd;
      piVar1[0x29] = 0x4a971;
      piVar1[0x24] = (int)piVar1;
      piVar1[0x2a] = iVar2;
      *param_7 = piVar1;
    }
  }
  return iVar3;
}
