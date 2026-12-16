// 功能：实现 encryptPwdByPubkey：转换、编码或序列化数据；调用 CarbitECSDK::OTAManager::encryptPwdByPubkey、ECContext::getPubkey_abi_cxx11_、FUN_00135ad8、std::__cxx11::string::_M_replace_aux、std::__cxx11::string::_M_append，使用字符串 "DEBUG"，并访问全局量 LAB_002b3c4c，根据条件分支处理。
// 名称：encryptPwdByPubkey
// 地址：0x139ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::OTAManager::encryptPwdByPubkey(std::__cxx11::string const&, std::__cxx11::string&,
   bool) */

undefined4 __thiscall
CarbitECSDK::OTAManager::encryptPwdByPubkey
          (OTAManager *this,string *param_1,string *param_2,bool param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  BIO *pBVar3;
  int iVar4;
  int iVar5;
  BIO_METHOD *pBVar6;
  BIO *append;
  int flen;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uchar *from;
  string *to;
  int len;
  RSA *local_1090;
  int *piStack_108c;
  undefined1 *local_1088;
  int iStack_1084;
  undefined1 auStack_1080 [16];
  undefined1 *apuStack_1070 [2];
  undefined1 auStack_1068 [16];
  char *local_1058;
  uint local_1054;
  char acStack_1050 [16];
  undefined1 *apuStack_1040 [2];
  undefined1 auStack_1038 [16];
  undefined4 *local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  undefined4 uStack_101c;
  undefined4 uStack_1018;
  undefined4 uStack_1014;

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  piVar1 = (int *)ECContext::getPubkey_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  local_1088 = auStack_1080;
  FUN_00135ad8((string *)&local_1088,*piVar1,piVar1[1] + *piVar1);
  apuStack_1070[0] = auStack_1068;
  FUN_00135ad8((string *)apuStack_1070,&LAB_002b3c4c,&LAB_002b3c64_3);
  local_1058 = acStack_1050;
  FUN_00135ad8(&local_1058,&LAB_002b3c68,&LAB_002b3c80_2);
  if ((param_3) && (puVar7 = local_1088 + 0x40, puVar7 < local_1088 + iStack_1084)) {
    do {
      uVar8 = (int)puVar7 - (int)local_1088;
      std::__cxx11::string::_M_replace_aux((string *)&local_1088,uVar8,0,1,'\n');
      puVar7 = local_1088 + uVar8 + 0x41;
    } while (puVar7 < local_1088 + iStack_1084);
  }
  std::operator+((string *)apuStack_1040,(string *)apuStack_1070);
  puVar2 = (undefined4 *)
           std::__cxx11::string::_M_append((string *)apuStack_1040,local_1058,local_1054);
  puVar11 = puVar2 + 2;
  local_1028 = (undefined4 *)*puVar2;
  if (local_1028 == puVar11) {
    local_1020 = *puVar11;
    uStack_101c = puVar2[3];
    uStack_1018 = puVar2[4];
    uStack_1014 = puVar2[5];
    local_1028 = &local_1020;
  }
  else {
    local_1020 = puVar2[2];
  }
  local_1024 = puVar2[1];
  *puVar2 = puVar11;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  std::__cxx11::string::operator=((string *)&local_1088,(string *)&local_1028);
  if (local_1028 != &local_1020) {
    operator_delete(local_1028);
  }
  if (apuStack_1040[0] != auStack_1038) {
    operator_delete(apuStack_1040[0]);
  }
  pBVar3 = BIO_new_mem_buf(local_1088,iStack_1084);
  local_1090 = (RSA *)0x0;
  piStack_108c = (int *)0x0;
  if (pBVar3 != (BIO *)0x0) {
    local_1090 = PEM_read_bio_RSA_PUBKEY(pBVar3,&local_1090,(undefined1 *)0x0,(void *)0x0);
    BIO_free_all(pBVar3);
    if (local_1090 != (RSA *)0x0) {
      iVar4 = RSA_size(local_1090);
      memset((string *)&local_1028,0,0x1000);
      iVar9 = *(int *)(param_1 + 4);
      from = *(uchar **)param_1;
      if (iVar9 < 1) {
        len = 0;
      }
      else {
        len = 0;
        to = (string *)&local_1028;
        do {
          flen = iVar4;
          if (iVar9 <= iVar4) {
            flen = iVar9;
          }
          iVar5 = RSA_public_encrypt(flen,from,(uchar *)to,local_1090,1);
          if (iVar5 < 0) {
            RSA_free(local_1090);
            goto LAB_00139c82;
          }
          iVar9 = iVar9 - flen;
          to = to + iVar5;
          from = from + flen;
          len = len + iVar5;
        } while (0 < iVar9);
      }
      pBVar6 = BIO_f_base64();
      pBVar3 = BIO_new(pBVar6);
      BIO_set_flags(pBVar3,0x100);
      pBVar6 = BIO_s_mem();
      append = BIO_new(pBVar6);
      pBVar3 = BIO_push(pBVar3,append);
      BIO_write(pBVar3,(string *)&local_1028,len);
      BIO_ctrl(pBVar3,0xb,0,(void *)0x0);
      BIO_ctrl(pBVar3,0x73,0,&piStack_108c);
      apuStack_1040[0] = auStack_1038;
      FUN_00135ad8((string *)apuStack_1040,piStack_108c[1],*piStack_108c + piStack_108c[1]);
      std::__cxx11::string::operator=(param_2,(string *)apuStack_1040);
      if (apuStack_1040[0] != auStack_1038) {
        operator_delete(apuStack_1040[0]);
      }
      BIO_free_all(pBVar3);
      RSA_free(local_1090);
      ecLog(1,1,"DEBUG",
            "[OTAManager]encryptPwdByPubkey: succeed in encrypt pwd, length from %d to %d",
            *(undefined4 *)(param_1 + 4),len);
      uVar10 = 0;
      goto LAB_00139d2e;
    }
  }
LAB_00139c82:
  uVar10 = 0xfffffffd;
LAB_00139d2e:
  if (local_1058 != acStack_1050) {
    operator_delete(local_1058);
  }
  if (apuStack_1070[0] != auStack_1068) {
    operator_delete(apuStack_1070[0]);
  }
  if (local_1088 != auStack_1080) {
    operator_delete(local_1088);
  }
  return uVar10;
}
