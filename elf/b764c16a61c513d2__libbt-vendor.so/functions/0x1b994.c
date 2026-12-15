// 功能：实现 rtk_vendor_cmd_to_fw：处理相关业务逻辑；调用 memset、FUN_0001b100、memcpy、pthread_mutex_lock、pthread_mutex_unlock，使用字符串 "rtk_vendor_cmd_to_fw: Opcode:%x, parameter_le…"，并访问全局量 DAT_0003d7b8，根据条件分支处理。
// 名称：rtk_vendor_cmd_to_fw
// 地址：0x1b994
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_vendor_cmd_to_fw(undefined4 param_1,size_t param_2,void *param_3,undefined4 param_4)

{
  undefined2 *__s;
  uint uVar1;
  void *pvVar2;
  uint uVar3;

  if ((rtk_prof[0xd9] != 0) && (bt_vendor_cbacks != 0)) {
    __s = (undefined2 *)(**(code **)(bt_vendor_cbacks + 0x14))(param_2 + 0xb);
    if (__s != (undefined2 *)0x0) {
      memset(__s,0,param_2 + 0xb);
      __s[2] = 0;
      __s[3] = 0;
      uVar3 = (uint)DAT_0003d7b8;
      *__s = 0x2000;
      *(char *)(__s + 4) = (char)param_1;
      __s[1] = (short)param_2 + 3;
      *(char *)(__s + 5) = (char)param_2;
      *(char *)((int)__s + 9) = (char)((uint)param_1 >> 8);
      uVar1 = (uint)rtk_prof[0xd9];
      FUN_0001b100("rtk_vendor_cmd_to_fw: Opcode:%x, parameter_len=%d,cb=%d,on=%d,cmd_send=%d",
                   param_1,param_2,bt_vendor_cbacks != 0,uVar1,uVar3);
      if (param_2 != 0) {
        memcpy((void *)((int)__s + 0xb),param_3,param_2);
      }
      if (bt_vendor_cbacks != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
        if (rtk_prof[0xd9] == 0) {
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
          FUN_0001b100("rtk_vendor_cmd_to_fw no callback");
          return;
        }
        if (DAT_0003d7b8 == 0) {
          DAT_0003d7b8 = 1;
          FUN_0001b100("begin transmit_command Opcode:%x",param_1,1,&DAT_0003d3b8,uVar1,uVar3);
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
          rtk_prof._24_4_ = param_4;
                    /* WARNING: Could not recover jumptable at 0x0001ba60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(bt_vendor_cbacks + 0x1c))(param_1,__s,0x1b13d);
          return;
        }
        pvVar2 = malloc(0x14);
        if (pvVar2 == (void *)0x0) {
          FUN_0001b100("rtk_vendor_cmd_to_fw: allocate error");
        }
        else {
          *(undefined2 **)((int)pvVar2 + 8) = __s;
          *(short *)((int)pvVar2 + 0xc) = (short)param_1;
          *(undefined4 *)((int)pvVar2 + 0x10) = param_4;
          ListAddToTail(pvVar2,0x3dc9c);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
        return;
      }
    }
  }
  return;
}
