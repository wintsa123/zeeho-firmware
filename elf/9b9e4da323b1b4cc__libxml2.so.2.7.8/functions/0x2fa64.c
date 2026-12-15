// 功能：实现 xmlCharEncFirstLineInt：处理相关业务逻辑；调用 xmlBufferGrow、FUN_0002ed86、xmlBufferShrink，操作全局量 LAB_0002fa90，根据条件分支处理，读写参数对象字段。
// 名称：xmlCharEncFirstLineInt
// 地址：0x2fa64
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlCharEncFirstLineInt(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int local_20;
  int local_1c [2];

  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  local_20 = param_2[2] - param_2[1];
  local_1c[0] = param_3[1];
  if (param_4 < 0) {
    if (local_1c[0] < 0xb5) goto LAB_0002fa90;
    param_4 = 0xb4;
  }
  else if (local_1c[0] <= param_4) goto LAB_0002fa90;
  local_1c[0] = param_4;
LAB_0002fa90:
  if (local_20 <= local_1c[0] * 2) {
    xmlBufferGrow(param_2);
    local_20 = (param_2[2] + -1) - param_2[1];
  }
  if (*(code **)(param_1 + 4) == (code *)0x0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0xfffffffe;
    }
    uVar1 = FUN_0002ed86(*(int *)(param_1 + 0xc),param_2[1] + *param_2,&local_20,*param_3,local_1c);
    xmlBufferShrink(param_3,local_1c[0]);
    iVar2 = param_2[1];
    param_2[1] = iVar2 + local_20;
    *(undefined1 *)(*param_2 + iVar2 + local_20) = 0;
    if (uVar1 == 0xffffffff) {
      return 0;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 4))(param_2[1] + *param_2,&local_20,*param_3,local_1c);
    xmlBufferShrink(param_3,local_1c[0]);
    iVar2 = param_2[1];
    param_2[1] = iVar2 + local_20;
    *(undefined1 *)(*param_2 + iVar2 + local_20) = 0;
  }
  if ((uVar1 & 0xfffffffd) == 0xfffffffd) {
    return 0;
  }
  return uVar1;
}
