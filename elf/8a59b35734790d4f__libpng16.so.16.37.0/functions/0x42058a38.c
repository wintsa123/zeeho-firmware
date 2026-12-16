// 功能：实现 png_get_sCAL：查询、读取或获取所需数据；调用 strtod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_sCAL
// 地址：0x42058a38
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_sCAL(int param_1,int param_2,uint *param_3,double *param_4,double *param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  double dVar3;

  uVar2 = 0;
  if ((param_1 != 0 && param_2 != 0) && (uVar2 = 0, (*(uint *)(param_2 + 8) & 0x4000) != 0)) {
    pcVar1 = *(char **)(param_2 + 0x10c);
    *param_3 = (uint)*(byte *)(param_2 + 0x108);
    dVar3 = strtod(pcVar1,(char **)0x0);
    pcVar1 = *(char **)(param_2 + 0x110);
    *param_4 = dVar3;
    dVar3 = strtod(pcVar1,(char **)0x0);
    uVar2 = 0x4000;
    *param_5 = dVar3;
  }
  return uVar2;
}
