// 功能：实现 FT_Outline_New_Internal：初始化、分配或创建对象并建立所需关联；调用 ft_mem_realloc、FT_Outline_Done_Internal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Outline_New_Internal
// 地址：0x1b990
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Outline_New_Internal(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_1c;

  if (param_1 == 0 || param_4 == (undefined4 *)0x0) {
    return 6;
  }
  *param_4 = 0;
  param_4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_2 < param_3 || (int)param_3 < 0) {
    param_1 = 6;
  }
  param_4[3] = 0;
  param_4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if (param_2 >= param_3 && (int)param_3 >= 0) {
    if (param_2 < 0x8000) {
      uVar1 = ft_mem_realloc(param_1,8,0,param_2,0,&local_1c);
      param_4[1] = uVar1;
      if (local_1c == 0) {
        uVar1 = ft_mem_realloc(param_1,1,0,param_2,0,&local_1c);
        param_4[2] = uVar1;
        if (local_1c == 0) {
          uVar1 = ft_mem_realloc(param_1,2,0,param_3,0,&local_1c);
          param_4[3] = uVar1;
          if (local_1c == 0) {
            *(short *)((int)param_4 + 2) = (short)param_2;
            *(short *)param_4 = (short)param_3;
            param_4[4] = param_4[4] | 1;
            return 0;
          }
        }
      }
      param_4[4] = param_4[4] | 1;
      FT_Outline_Done_Internal(param_1,param_4);
      param_1 = local_1c;
    }
    else {
      param_1 = 10;
    }
  }
  return param_1;
}
