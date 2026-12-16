// 功能：实现 FT_Glyph_Get_CBox：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffd、0xffffffc0。
// 名称：FT_Glyph_Get_CBox
// 地址：0x1e6c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Glyph_Get_CBox(int param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  code *pcVar1;

  if (param_3 == (uint *)0x0) {
    return;
  }
  param_3[2] = 0;
  param_3[3] = 0;
  *param_3 = 0;
  param_3[1] = 0;
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x18), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,param_3,0,pcVar1,param_4);
    if ((param_2 & 0xfffffffd) == 1) {
      param_3[2] = param_3[2] + 0x3f & 0xffffffc0;
      param_3[3] = param_3[3] + 0x3f & 0xffffffc0;
      *param_3 = *param_3 & 0xffffffc0;
      param_3[1] = param_3[1] & 0xffffffc0;
    }
    if (param_2 - 2 < 2) {
      *param_3 = (int)*param_3 >> 6;
      param_3[1] = (int)param_3[1] >> 6;
      param_3[2] = (int)param_3[2] >> 6;
      param_3[3] = (int)param_3[3] >> 6;
      return;
    }
  }
  return;
}
