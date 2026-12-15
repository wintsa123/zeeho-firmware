// 功能：实现 psd_88xx：处理相关业务逻辑；调用 event、set_h2c_pkt_hdr_88xx、send_h2c_pkt_88xx、reset_ofld_feature_88xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：psd_88xx
// 地址：0xbae10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int psd_88xx(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_3a = 0;
  if (*(int *)(param_1 + 0x1d0) - 1U < 2) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","psd_88xx");
    if (*(int *)(param_1 + 0x1ac) == 2) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Wait event(psd)\n");
      iVar1 = 0x43;
    }
    else {
      if (*(int *)(param_1 + 0x1b4) != 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x48))
                  (*(undefined4 *)(param_1 + 0x120),*(int *)(param_1 + 0x1b4),
                   *(undefined2 *)(param_1 + 0x1b0));
        *(undefined4 *)(param_1 + 0x1b4) = 0;
      }
      *(undefined2 *)(param_1 + 0x1b0) = 0;
      *(undefined2 *)(param_1 + 0x1b2) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 2;
      local_30 = param_2 | param_3 << 0x10;
      local_40 = 0x10;
      local_3e = 4;
      local_3c = 1;
      set_h2c_pkt_hdr_88xx(param_1,&local_38,&local_40,&local_3a);
      iVar1 = send_h2c_pkt_88xx(param_1,&local_38);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","psd_88xx");
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c pkt fail!!\n");
        reset_ofld_feature_88xx(param_1,0xc);
      }
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
