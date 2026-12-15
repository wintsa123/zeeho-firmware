// 功能：实现 MID_DISP_Get_Osd_Crop：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print、start，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_Get_Osd_Crop
// 地址：0x13dac
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Get_Osd_Crop
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_40 = 0x5d;
  local_28 = 0;
  uStack_3c = param_1;
  uStack_24 = uStack_34;
  iVar1 = IPC_FunctionCall(9,&local_40,0x20);
  if (iVar1 == 0) {
    *param_2 = local_38;
    *param_3 = uStack_34;
    *param_4 = local_30;
    *param_5 = local_2c;
    *param_6 = local_28;
    *param_7 = uStack_24;
    __android_log_print(3,"DispMiddleware",
                        "Get OSD Crop id=%d, buf %dx%d, start (%d, %d), act %dx%d\n",param_1,
                        *param_2,*param_3,*param_4,*param_5,*param_6,uStack_24);
  }
  else {
    __android_log_print(3,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
