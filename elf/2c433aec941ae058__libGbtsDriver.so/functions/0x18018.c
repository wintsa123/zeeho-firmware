// 功能：实现 driver_getLocalAddr：查询、读取或获取所需数据；调用 driver_get_module、rtl_get_local_addr，操作全局量 LAB_00018114、LAB_000180de，根据条件分支处理，读写参数对象字段。
// 名称：driver_getLocalAddr
// 地址：0x18018
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 driver_getLocalAddr(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (0x8200 < iVar1) {
      iVar1 = 3;
      goto LAB_00018114;
    }
    if (iVar1 < 0x800b) {
      if (0x8008 < iVar1) {
        iVar1 = 4;
        goto LAB_00018114;
      }
      if (0x7fff < iVar1) {
        if (iVar1 < 0x8003) {
LAB_000180de:
          iVar1 = 1;
          goto LAB_00018114;
        }
        if (0x8006 < iVar1) {
LAB_000180e2:
          iVar1 = 2;
          goto LAB_00018114;
        }
      }
    }
    else {
      if (iVar1 == 0x800e) {
        iVar1 = 2;
        goto LAB_00018114;
      }
      if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_000180de;
        if (iVar1 == 0x800d) {
          iVar1 = 2;
          goto LAB_00018114;
        }
      }
      else {
        if (iVar1 == 0x80f1) {
          iVar1 = 7;
          goto LAB_00018114;
        }
        if (iVar1 == 0x8102) {
          iVar1 = 8;
          goto LAB_00018114;
        }
        if (iVar1 == 0x800f) goto LAB_000180e2;
      }
    }
  }
  else if (iVar1 < 0x8416) {
    if (0x8413 < iVar1) {
      iVar1 = 5;
      goto LAB_00018114;
    }
    if (0x8300 < iVar1) {
      if (iVar1 < 0x8304) {
        iVar1 = 6;
        goto LAB_00018114;
      }
      if (iVar1 - 0x8410U < 3) goto LAB_000180f2;
    }
  }
  else {
    if (iVar1 == 0x8601) {
      iVar1 = 9;
      goto LAB_00018114;
    }
    if (iVar1 < 0x8602) {
      if (iVar1 == 0x8416) {
LAB_000180f2:
        iVar1 = 5;
        goto LAB_00018114;
      }
      if (iVar1 == 0x8501) goto LAB_000180de;
    }
    else if (iVar1 - 0x8701U < 2) {
      iVar1 = 10;
      goto LAB_00018114;
    }
  }
  iVar1 = 0;
LAB_00018114:
  if (iVar1 == 3) {
    puVar2 = (undefined4 *)rtl_get_local_addr();
    *param_1 = *puVar2;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar2 + 1);
  }
  return 1;
}
