// 功能：实现 ffurl_open：初始化、分配或创建对象并建立所需关联；调用 FUN_0002d27c、av_opt_set_dict、FUN_0002d530、ffurl_close，操作全局量 LAB_0002d644，根据条件分支处理，读写参数对象字段。
// 名称：ffurl_open
// 地址：0x2d608
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int ffurl_open(int *param_1)

{
  int iVar1;
  int in_stack_00000000;

  iVar1 = FUN_0002d27c();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *param_1;
  if ((in_stack_00000000 != 0) && (*(int *)(*(int *)(iVar1 + 4) + 0x38) != 0)) {
    iVar1 = av_opt_set_dict(*(undefined4 *)(iVar1 + 8),in_stack_00000000);
    if (iVar1 < 0) goto LAB_0002d644;
    iVar1 = *param_1;
  }
  iVar1 = av_opt_set_dict(iVar1,in_stack_00000000);
  if ((-1 < iVar1) && (iVar1 = FUN_0002d530(*param_1,in_stack_00000000), iVar1 == 0)) {
    return 0;
  }
LAB_0002d644:
  ffurl_close(*param_1);
  *param_1 = 0;
  return iVar1;
}
