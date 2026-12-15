// 功能：实现 watch_inter_query：查询、读取或获取所需数据；调用 driver_get_module、pthread_attr_init、pthread_attr_setdetachstate、pthread_create、pthread_attr_destroy，操作全局量 LAB_00021852、LAB_00021822，根据条件分支处理。
// 名称：watch_inter_query
// 地址：0x21758
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void watch_inter_query(void)

{
  int iVar1;
  pthread_t pStack_38;
  pthread_attr_t pStack_34;

  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00021852;
          if (iVar1 < 0x8003) {
LAB_00021822:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00021852;
LAB_00021826:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00021822;
        if (iVar1 != 0x800d) goto LAB_00021852;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00021826;
          goto LAB_00021852;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (0x8300 < iVar1) {
        if (iVar1 < 0x8304) {
          iVar1 = 6;
          goto LAB_00021858;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00021836;
      }
LAB_00021852:
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 == 0x8501) goto LAB_00021822;
      goto LAB_00021852;
    }
LAB_00021836:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00021852;
    iVar1 = 10;
  }
LAB_00021858:
  if (iVar1 == 3) goto LAB_00021a56;
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00021950;
          if (iVar1 < 0x8003) {
LAB_00021920:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00021950;
LAB_00021924:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00021920;
        if (iVar1 != 0x800d) goto LAB_00021950;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00021924;
          goto LAB_00021950;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (0x8300 < iVar1) {
        if (iVar1 < 0x8304) {
          iVar1 = 6;
          goto LAB_00021956;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00021934;
      }
LAB_00021950:
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 == 0x8501) goto LAB_00021920;
      goto LAB_00021950;
    }
LAB_00021934:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00021950;
    iVar1 = 10;
  }
LAB_00021956:
  if (iVar1 == 5) goto LAB_00021a56;
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto LAB_00021a4c;
          if (iVar1 < 0x8003) {
LAB_00021a1c:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) goto LAB_00021a4c;
LAB_00021a20:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_00021a1c;
        if (iVar1 != 0x800d) goto LAB_00021a4c;
        iVar1 = 2;
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00021a20;
          goto LAB_00021a4c;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (0x8300 < iVar1) {
        if (iVar1 < 0x8304) {
          iVar1 = 6;
          goto LAB_00021a52;
        }
        if (iVar1 - 0x8410U < 3) goto LAB_00021a30;
      }
LAB_00021a4c:
      iVar1 = 0;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 == 0x8501) goto LAB_00021a1c;
      goto LAB_00021a4c;
    }
LAB_00021a30:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) goto LAB_00021a4c;
    iVar1 = 10;
  }
LAB_00021a52:
  if (iVar1 != 6) {
    return;
  }
LAB_00021a56:
  pthread_attr_init(&pStack_34);
  pthread_attr_setdetachstate(&pStack_34,1);
  pthread_create(&pStack_38,&pStack_34,start_auth_from_server_query,(void *)0x0);
  pthread_attr_destroy(&pStack_34);
  usleep(10);
  return;
}
