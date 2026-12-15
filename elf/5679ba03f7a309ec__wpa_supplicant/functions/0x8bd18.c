// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008bbec、FUN_0009155a、FUN_000257a0、FUN_000256e6，使用字符串 "%s: deauthenticate STA %02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB_0008c788_1，根据条件分支处理。
// 名称：FUN_0008bd18
// 地址：0x8bd18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008bd18(int *param_1,int param_2,undefined2 param_3)

{
  if ((*(int **)(*param_1 + 0x464) == (int *)0x0) || (**(int **)(*param_1 + 0x464) != 3)) {
    FUN_000204c8(2,"%s: deauthenticate STA %02x:%02x:%02x:%02x:%02x:%02x",param_1[2],
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    *(undefined2 *)(param_2 + 0x134) = 0xffff;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffff7ffc;
    FUN_0008bbec(param_1,param_2,0);
    FUN_0009155a(param_1,param_2);
    *(undefined4 *)(param_2 + 0x54) = 3;
    FUN_000204c8(2,
                 "%s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - AP_MAX_INACTIVITY_AFTER_DEAUTH)"
                 ,"ap_sta_deauthenticate",*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),5);
    FUN_000257a0(&LAB_0008c788_1,param_1,param_2);
    FUN_000256e6(5,0,&LAB_0008c788_1,param_1,param_2);
    FUN_0008d9f8(param_1,param_2);
    *(undefined2 *)(param_2 + 0x58) = param_3;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x40000000;
    FUN_000257a0(0x8b5b9,param_1,param_2);
    FUN_000256e6(*(ushort *)(*param_1 + 0x43a) & 2,0,0x8b5b9,param_1,param_2);
    return;
  }
  FUN_0008bc14();
  return;
}
