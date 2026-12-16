// 功能：实现 ENGINE_by_id：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、strcmp、DataMemoryBarrier，使用字符串 "crypto/engine/eng_list.c"，并访问全局量 DAT_001dca34，根据条件分支处理。
// 名称：ENGINE_by_id
// 地址：0xfdf60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_by_id(char *id)

{
  bool bVar1;
  int iVar2;
  ENGINE *pEVar3;
  ENGINE *pEVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *arg;
  undefined8 uVar8;

  if (id == (char *)0x0) {
    ERR_put_error(0x26,0x6a,0x43,"crypto/engine/eng_list.c",0x11a);
    return (ENGINE *)0x0;
  }
  iVar2 = CRYPTO_THREAD_run_once(&DAT_001dca34,&LAB_000fd7e8_1);
  if ((iVar2 == 0) || (DAT_001dca30 == 0)) {
    ERR_put_error(0x26,0x6a,0x41,"crypto/engine/eng_list.c",0x11e);
    return (ENGINE *)0x0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  for (pEVar4 = DAT_001dca38; pEVar4 != (ENGINE *)0x0; pEVar4 = *(ENGINE **)(pEVar4 + 0x60)) {
    iVar2 = strcmp(id,*(char **)pEVar4);
    if (iVar2 == 0) {
      if (-1 < *(int *)(pEVar4 + 0x4c) << 0x1d) {
        pEVar3 = pEVar4 + 0x50;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(pEVar3);
          bVar1 = (bool)hasExclusiveAccess(pEVar3);
        } while (!bVar1);
        *(int *)pEVar3 = *(int *)pEVar3 + 1;
        DataMemoryBarrier(0x1b);
LAB_000fe0bc:
        CRYPTO_THREAD_unlock(DAT_001df5b4);
        return pEVar4;
      }
      pEVar3 = ENGINE_new();
      if (pEVar3 != (ENGINE *)0x0) {
        uVar8 = *(undefined8 *)(pEVar4 + 8);
        *(undefined8 *)pEVar3 = *(undefined8 *)pEVar4;
        *(undefined8 *)(pEVar3 + 8) = uVar8;
        uVar5 = *(undefined4 *)(pEVar4 + 0x14);
        uVar7 = *(undefined4 *)(pEVar4 + 0x18);
        *(undefined4 *)(pEVar3 + 0x10) = *(undefined4 *)(pEVar4 + 0x10);
        *(undefined4 *)(pEVar3 + 0x14) = uVar5;
        uVar5 = *(undefined4 *)(pEVar4 + 0x1c);
        *(undefined4 *)(pEVar3 + 0x18) = uVar7;
        uVar7 = *(undefined4 *)(pEVar4 + 0x20);
        *(undefined4 *)(pEVar3 + 0x1c) = uVar5;
        uVar5 = *(undefined4 *)(pEVar4 + 0x24);
        *(undefined4 *)(pEVar3 + 0x20) = uVar7;
        *(undefined4 *)(pEVar3 + 0x24) = uVar5;
        uVar8 = *(undefined8 *)(pEVar4 + 0x34);
        *(undefined8 *)(pEVar3 + 0x2c) = *(undefined8 *)(pEVar4 + 0x2c);
        *(undefined8 *)(pEVar3 + 0x34) = uVar8;
        uVar5 = *(undefined4 *)(pEVar4 + 0x40);
        uVar7 = *(undefined4 *)(pEVar4 + 0x48);
        uVar6 = *(undefined4 *)(pEVar4 + 0x4c);
        *(undefined4 *)(pEVar3 + 0x3c) = *(undefined4 *)(pEVar4 + 0x3c);
        *(undefined4 *)(pEVar3 + 0x40) = uVar5;
        *(undefined4 *)(pEVar3 + 0x48) = uVar7;
        *(undefined4 *)(pEVar3 + 0x4c) = uVar6;
        pEVar4 = pEVar3;
        goto LAB_000fe0bc;
      }
      break;
    }
  }
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  iVar2 = strcmp(id,"dynamic");
  if (iVar2 != 0) {
    iVar2 = OPENSSL_issetugid();
    if ((iVar2 != 0) || (arg = getenv("OPENSSL_ENGINES"), arg == (char *)0x0)) {
      arg =
      "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/openssl-1.1.1/_install/usr/local/lib/engines-1.1"
      ;
    }
    pEVar4 = ENGINE_by_id("dynamic");
    if (pEVar4 != (ENGINE *)0x0) {
      iVar2 = ENGINE_ctrl_cmd_string(pEVar4,"ID",id,0);
      if ((((iVar2 != 0) && (iVar2 = ENGINE_ctrl_cmd_string(pEVar4,"DIR_LOAD","2",0), iVar2 != 0))
          && (iVar2 = ENGINE_ctrl_cmd_string(pEVar4,"DIR_ADD",arg,0), iVar2 != 0)) &&
         ((iVar2 = ENGINE_ctrl_cmd_string(pEVar4,"LIST_ADD","1",0), iVar2 != 0 &&
          (iVar2 = ENGINE_ctrl_cmd_string(pEVar4,"LOAD",(char *)0x0,0), iVar2 != 0)))) {
        return pEVar4;
      }
      goto LAB_000fe0ca;
    }
  }
  pEVar4 = (ENGINE *)0x0;
LAB_000fe0ca:
  ENGINE_free(pEVar4);
  ERR_put_error(0x26,0x6a,0x74,"crypto/engine/eng_list.c",0x14f);
  ERR_add_error_data(2,&DAT_001971a4,id);
  return (ENGINE *)0x0;
}
