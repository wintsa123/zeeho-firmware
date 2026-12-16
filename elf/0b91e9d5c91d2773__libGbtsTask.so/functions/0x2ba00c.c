// 功能：实现 goc_data_socket_start：初始化、分配或创建对象并建立所需关联；调用 ap_is_a2dp_over_socket、ap_has_spp、FUN_002b9628、ap_is_log_enable、get_log_level，使用字符串 "goc_spp"，并访问全局量 LAB_002ba036，根据条件分支处理。
// 名称：goc_data_socket_start
// 地址：0x2ba00c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_data_socket_start(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_a2dp_over_socket();
  if (iVar2 == 0) {
LAB_002ba036:
    iVar2 = ap_has_spp();
    if ((iVar2 == 0) || (DAT_004784d4 != -1)) {
LAB_002ba046:
      uVar3 = 0;
      goto LAB_002ba048;
    }
    iVar2 = FUN_002b9628("goc_spp");
    if (iVar2 == -1) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"create spp_socket error\n");
      }
    }
    else {
      DAT_004784d4 = iVar2;
      iVar4 = pthread_create((pthread_t *)&DAT_004784dc,(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_002b94d4_1,&DAT_004784d4);
      if (iVar4 == 0) {
        spp_socket_start();
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"--->spp socket created:%d",iVar2);
          uVar3 = 0;
          goto LAB_002ba048;
        }
        goto LAB_002ba046;
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __android_log_print(6,&DAT_002fd634,"create spp_socket thread error:%s\n",pcVar6);
      }
    }
  }
  else if (DAT_00478498 == -1) {
    iVar2 = FUN_002b9628("goc_a2dp_control");
    if (iVar2 == -1) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"create control_socket error\n");
      }
    }
    else {
      DAT_00478498 = iVar2;
      iVar2 = pthread_create((pthread_t *)&DAT_004784a0,(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_002b94d4_1,&DAT_00478498);
      if (iVar2 == 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"a2dp control socket created");
        }
        goto LAB_002ba02c;
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __android_log_print(6,&DAT_002fd634,"create control_socket thread error:%s\n",pcVar6);
      }
    }
  }
  else {
LAB_002ba02c:
    if (DAT_004784ac != -1) goto LAB_002ba036;
    iVar2 = FUN_002b9628("goc_a2dp_data");
    if (iVar2 == -1) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"create data_socket error\n");
      }
    }
    else {
      DAT_004784ac = iVar2;
      iVar2 = pthread_create((pthread_t *)&DAT_004784b4,(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_002b94d4_1,&DAT_004784ac);
      if (iVar2 == 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"a2dp data socket created");
        }
        goto LAB_002ba036;
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __android_log_print(6,&DAT_002fd634,"create control_socket thread error:%s\n",pcVar6);
      }
    }
  }
  goc_socket_stop();
  uVar3 = 0xffffffff;
LAB_002ba048:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
