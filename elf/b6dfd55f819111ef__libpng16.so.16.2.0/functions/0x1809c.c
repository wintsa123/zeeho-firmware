// 功能：实现 png_get_sCAL：查询、读取或获取所需数据；调用 atof，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_sCAL
// 地址：0x1809c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_sCAL(int param_1,int param_2,uint *param_3,double *param_4,double *param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  double dVar3;

  uVar2 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if ((*(uint *)(param_2 + 8) & 0x4000) != 0) {
        pcVar1 = *(char **)(param_2 + 0x100);
        *param_3 = (uint)*(byte *)(param_2 + 0xfc);
        dVar3 = atof(pcVar1);
        pcVar1 = *(char **)(param_2 + 0x104);
        *param_4 = dVar3;
        dVar3 = atof(pcVar1);
        uVar2 = 0x4000;
        *param_5 = dVar3;
      }
    }
  }
  return uVar2;
}
