// 功能：实现 psd_87xx：处理相关业务逻辑；调用 event、set_h2c_pkt_hdr_87xx、send_h2c_pkt_87xx、reset_ofld_feature_87xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：psd_87xx
// 地址：0xb88b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int psd_87xx(int param_1,uint param_2,int param_3)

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
  if (*(int *)(param_1 + 0x1ac) - 1U < 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","psd_87xx");
    if (*(int *)(param_1 + 0x188) == 2) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Wait event(psd)\n");
      iVar1 = 0x43;
    }
    else {
      if (*(int *)(param_1 + 400) != 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                  (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 400),
                   *(undefined2 *)(param_1 + 0x18c));
        *(undefined4 *)(param_1 + 400) = 0;
      }
      *(undefined2 *)(param_1 + 0x18c) = 0;
      *(undefined2 *)(param_1 + 0x18e) = 0;
      *(undefined4 *)(param_1 + 0x188) = 2;
      local_30 = param_2 | param_3 << 0x10;
      local_40 = 0x10;
      local_3e = 4;
      local_3c = 1;
      set_h2c_pkt_hdr_87xx(param_1,&local_38,&local_40,&local_3a);
      iVar1 = send_h2c_pkt_87xx(param_1,&local_38);
      if (iVar1 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","psd_87xx");
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c pkt fail!!\n");
        reset_ofld_feature_87xx(param_1,0xc);
      }
    }
  }
  else {
    iVar1 = 0x54;
  }
  return iVar1;
}
