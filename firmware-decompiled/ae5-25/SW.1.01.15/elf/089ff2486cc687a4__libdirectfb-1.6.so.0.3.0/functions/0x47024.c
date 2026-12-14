// 功能：实现 dfb_core_part_leave：处理相关业务逻辑；调用 DirectFBErrorString、direct_messages_error、direct_free，使用字符串 "DirectFB/Core: Could not leave \'%s\' core! …"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_core_part_leave
// 地址：0x47024
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_core_part_leave(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*(char *)(param_2 + 0xb) != '\0') {
    iVar1 = (*(code *)param_2[6])(param_2[9],param_3,param_3,(code *)param_2[6],param_4);
    if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
      iVar1 = param_2[9];
    }
    else {
      uVar3 = *param_2;
      uVar2 = DirectFBErrorString();
      direct_messages_error("DirectFB/Core: Could not leave \'%s\' core!\n    --> %s\n",uVar3,uVar2)
      ;
      iVar1 = param_2[9];
    }
    if (iVar1 != 0) {
      direct_free();
    }
    param_2[9] = 0;
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
  }
  return 0;
}
