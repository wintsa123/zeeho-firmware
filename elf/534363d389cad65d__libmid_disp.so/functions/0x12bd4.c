// 功能：实现 MID_DISP_GetATGFormat：转换、编码或序列化数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，按多分支选择处理路径，读写参数对象字段。
// 名称：MID_DISP_GetATGFormat
// 地址：0x12bd4
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_DISP_GetATGFormat(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  local_18 = 0x2a;
  local_14 = 0;
  uStack_10 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    return 1;
  }
  switch(local_14) {
  case 0:
    *param_1 = 0;
    return local_14;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  default:
    __android_log_print(5,"DispMiddleware","unknown ATG format\n");
    return 0;
  }
  *param_1 = uVar2;
  return 0;
}
