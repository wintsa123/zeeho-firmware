// 功能：实现 UI_set_result_ex：设置、写入或发送数据；调用 BIO_snprintf、ERR_put_error、ERR_add_error_data、memcpy、strchr，使用字符串 "%d"，并访问全局量 DAT_001ad360，根据条件分支处理。
// 名称：UI_set_result_ex
// 地址：0x156788
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 UI_set_result_ex(int param_1,uint *param_2,byte *param_3,size_t param_4)

{
  uint uVar1;
  char *pcVar2;
  int line;
  char *__s;
  char *__s_00;
  char acStack_40 [16];
  char acStack_30 [16];

  uVar1 = *param_2;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      return 0;
    }
    BIO_snprintf(acStack_40,0xd,"%d",param_2[5]);
    BIO_snprintf(acStack_30,0xd,"%d",param_2[6]);
    if ((int)param_4 < (int)param_2[5]) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
      ERR_put_error(0x28,0x78,0x65,"crypto/ui/ui_lib.c",0x387);
      ERR_add_error_data(5,"You must type in ",acStack_40,&DAT_001ad360,acStack_30," characters");
      return 0xffffffff;
    }
    if ((int)param_2[6] < (int)param_4) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
      ERR_put_error(0x28,0x78,100,"crypto/ui/ui_lib.c",0x38e);
      ERR_add_error_data(5,"You must type in ",acStack_40,&DAT_001ad360,acStack_30," characters");
      return 0xffffffff;
    }
    if ((void *)param_2[3] != (void *)0x0) {
      memcpy((void *)param_2[3],param_3,param_4);
      if ((int)param_4 <= (int)param_2[6]) {
        *(undefined1 *)(param_2[3] + param_4) = 0;
      }
      param_2[4] = param_4;
      return 0;
    }
    line = 0x396;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    if ((undefined1 *)param_2[3] != (undefined1 *)0x0) {
      *(undefined1 *)param_2[3] = 0;
      uVar1 = (uint)*param_3;
      if (uVar1 != 0) {
        __s_00 = (char *)param_2[6];
        do {
          pcVar2 = strchr(__s_00,uVar1);
          if (pcVar2 != (char *)0x0) {
            *(char *)param_2[3] = *__s_00;
            return 0;
          }
          __s = (char *)param_2[7];
          pcVar2 = strchr(__s,uVar1);
          if (pcVar2 != (char *)0x0) {
            *(char *)param_2[3] = *__s;
            return 0;
          }
          param_3 = param_3 + 1;
          uVar1 = (uint)*param_3;
        } while (uVar1 != 0);
      }
      return 0;
    }
    line = 0x3a4;
  }
  ERR_put_error(0x28,0x78,0x69,"crypto/ui/ui_lib.c",line);
  return 0xffffffff;
}
