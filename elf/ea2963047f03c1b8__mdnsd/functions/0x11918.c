// 功能：实现 thunk_FUN_00012be0：处理相关业务逻辑；调用 FUN_0003ced4、malloc、FUN_0003cede、FUN_00011972，操作全局量 DAT_0007aae4、DAT_0007aadc，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_00012be0
// 地址：0x11918
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00012be0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  if (DAT_0007aae4 == 0) {
    FUN_0003ced4(&DAT_0007aadc,0xc,param_3,0,param_4);
  }
  if (param_1 < 0x400) {
    if (param_2 == 0) {
      uVar3 = 0xfffefffc;
    }
    else {
      piVar2 = malloc(0x10);
      if (piVar2 == (int *)0x0) {
        uVar3 = 0xfffefffd;
      }
      else {
        piVar2[2] = param_1;
        *piVar2 = param_2;
        piVar2[1] = param_3;
        FUN_0003cede(&DAT_0007aadc,piVar2);
        iVar1 = ((int)param_1 >> 5) * 4;
        *(uint *)(&DAT_0007ab80 + iVar1) = 1 << (param_1 & 0x1f) | *(uint *)(&DAT_0007ab80 + iVar1);
        FUN_00011972();
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 0xfffefff8;
  }
  return uVar3;
}
