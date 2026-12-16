// 功能：实现 control：处理相关业务逻辑；调用 ZepRender::control、puts、printf、PE_ES_Control，使用字符串 "es_handle is null"，根据条件分支处理，读写参数对象字段。
// 名称：control
// 地址：0x1476c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::control(int, void*, int) */

undefined4 __thiscall ZepRender::control(ZepRender *this,int param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  int param2;

  if (*(undefined4 **)(this + 0x28) == (undefined4 *)0x0) {
    puts("es_handle is null");
    return 1;
  }
  if ((param_3 < 0) || (param_2 == (void *)0x0 && 0 < param_3)) {
    printf("bad param args=%08x, argsLen=%d\n",(uint)param_2,param_3);
    uVar1 = 1;
  }
  else {
    param2 = PE_ES_Control(**(undefined4 **)(this + 0x28));
    uVar1 = 0;
    if (param2 != 0) {
      printf("PE_ES_Control failed, cmd=%d, ret=%d\n",param_1,param2);
      return 1;
    }
  }
  return uVar1;
}
