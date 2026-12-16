// 功能：实现 xsgetn：处理相关业务逻辑；调用 std::filebuf::xsgetn、__throw_bad_cast、memcpy、__throw_ios_failure、streambuf::xsgetn，使用字符串 "basic_filebuf::xsgetn error reading the file"，并访问全局量 LAB_0026a9e8，根据条件分支处理。
// 名称：xsgetn
// 地址：0x26a998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::xsgetn(char*, int) */

int std::filebuf::xsgetn(char *param_1,int param_2)

{
  int iVar1;
  int in_r2;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  size_t __n;
  uint uVar8;

  if (param_1[0x70] == '\0') {
    if (param_1[0x66] == '\0') {
      uVar8 = *(uint *)(param_1 + 0x40);
      iVar7 = 0;
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1 + 0x34))(param_1,0xffffffff);
      iVar7 = 0;
      if (iVar1 == -1) {
        return 0;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x5c);
      uVar8 = *(uint *)(param_1 + 0x40);
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[0x18] = '\0';
      param_1[0x19] = '\0';
      param_1[0x1a] = '\0';
      param_1[0x1b] = '\0';
      param_1[0x66] = '\0';
      *(undefined4 *)(param_1 + 4) = uVar6;
      *(undefined4 *)(param_1 + 8) = uVar6;
      *(undefined4 *)(param_1 + 0xc) = uVar6;
    }
  }
  else {
    puVar2 = *(undefined1 **)(param_1 + 4);
    puVar4 = *(undefined1 **)(param_1 + 8);
    if ((in_r2 < 1) || (puVar2 != puVar4)) {
      iVar7 = 0;
      pcVar3 = (char *)param_2;
    }
    else {
      pcVar3 = (char *)(param_2 + 1);
      in_r2 = in_r2 + -1;
      *(undefined1 *)param_2 = *puVar2;
      puVar4 = (undefined1 *)(*(int *)(param_1 + 8) + 1);
      *(undefined1 **)(param_1 + 8) = puVar4;
      if (param_1[0x70] == '\0') {
        uVar8 = *(uint *)(param_1 + 0x40);
        iVar7 = 1;
        param_2 = (int)pcVar3;
        goto LAB_0026a9e8;
      }
      puVar2 = *(undefined1 **)(param_1 + 4);
      iVar7 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x68);
    param_1[0x70] = '\0';
    if (puVar2 != puVar4) {
      iVar1 = iVar1 + 1;
    }
    *(int *)(param_1 + 0x68) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x5c);
    uVar8 = *(uint *)(param_1 + 0x40);
    param_2 = (int)pcVar3;
  }
LAB_0026a9e8:
  uVar5 = *(uint *)(param_1 + 0x60);
  if (uVar5 < 2) {
    uVar5 = 2;
  }
  if ((int)(uVar5 - 1) < in_r2) {
    if (*(int **)(param_1 + 0x74) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    uVar5 = (**(code **)(**(int **)(param_1 + 0x74) + 0x18))();
    if ((uVar5 & (uVar8 & 0xf) >> 3) != 0) {
      __n = *(int *)(param_1 + 0xc) - (int)*(void **)(param_1 + 8);
      if (__n != 0) {
        memcpy((void *)param_2,*(void **)(param_1 + 8),__n);
        iVar7 = iVar7 + __n;
        in_r2 = in_r2 - __n;
        param_2 = param_2 + __n;
        *(size_t *)(param_1 + 8) = *(int *)(param_1 + 8) + __n;
      }
      while( true ) {
        iVar1 = __basic_file<char>::xsgetn
                          ((__basic_file<char> *)(param_1 + 0x38),(char *)param_2,in_r2);
        if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::xsgetn error reading the file");
        }
        if (iVar1 == 0) break;
        in_r2 = in_r2 - iVar1;
        iVar7 = iVar7 + iVar1;
        if (in_r2 == 0) goto LAB_0026aa78;
        param_2 = param_2 + iVar1;
      }
      if (in_r2 != 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x5c);
        param_1[0x10] = '\0';
        param_1[0x11] = '\0';
        param_1[0x12] = '\0';
        param_1[0x13] = '\0';
        param_1[0x14] = '\0';
        param_1[0x15] = '\0';
        param_1[0x16] = '\0';
        param_1[0x17] = '\0';
        param_1[0x18] = '\0';
        param_1[0x19] = '\0';
        param_1[0x1a] = '\0';
        param_1[0x1b] = '\0';
        param_1[0x65] = '\0';
        *(undefined4 *)(param_1 + 4) = uVar6;
        *(undefined4 *)(param_1 + 8) = uVar6;
        *(undefined4 *)(param_1 + 0xc) = uVar6;
        return iVar7;
      }
LAB_0026aa78:
      param_1[0x65] = '\x01';
      return iVar7;
    }
  }
  iVar1 = streambuf::xsgetn((streambuf *)param_1,(char *)param_2,in_r2);
  return iVar7 + iVar1;
}
