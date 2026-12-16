// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00079260、av_frame_free、av_frame_clone，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00079964，根据条件分支处理。
// 名称：FUN_000795d4
// 地址：0x795d4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000795d4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_1c;

  iVar7 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(iVar7 + 0x2c);
  if (param_2 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","frame","libavfilter/vf_yadif.c",0x13d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    FUN_00079260(iVar7,1);
  }
  if (*(int *)(iVar6 + 0x1c) != 0) {
    av_frame_free(iVar6 + 0x1c);
  }
  uVar1 = *(undefined4 *)(iVar6 + 0x14);
  iVar2 = *(int *)(iVar6 + 0x18);
  *(int *)(iVar6 + 0x18) = param_2;
  *(int *)(iVar6 + 0x14) = iVar2;
  *(undefined4 *)(iVar6 + 0x1c) = uVar1;
  if (iVar2 == 0) {
    iVar2 = av_frame_clone(param_2);
    *(int *)(iVar6 + 0x14) = iVar2;
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    param_2 = *(int *)(iVar6 + 0x18);
  }
  iVar8 = *(int *)(iVar6 + 0x2c);
  cVar4 = *(char *)(iVar8 + 4);
  if (cVar4 == '\0') {
    if (*(int *)(iVar6 + 0x1c) == 0) {
      return 0;
    }
LAB_00079964:
    iVar2 = *(int *)(iVar6 + 0x14);
    goto LAB_0007984a;
  }
  if (*(int *)(param_2 + 0x20) != *(int *)(iVar2 + 0x20)) {
LAB_00079896:
    av_log(iVar7,0x28,"Reallocating frame due to differing stride\n");
    iVar2 = *(int *)(iVar6 + 0x18);
    local_1c = FUN_0007a0f4(param_1,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48));
    if (local_1c != 0) {
      av_frame_copy_props(local_1c,iVar2);
      av_image_copy(local_1c,local_1c + 0x20,iVar2,iVar2 + 0x20,*(undefined4 *)(local_1c + 0x50),
                    *(undefined4 *)(local_1c + 0x44),*(undefined4 *)(local_1c + 0x48));
      av_frame_unref(iVar2);
      av_frame_move_ref(iVar2,local_1c);
      av_frame_free(&local_1c);
    }
    iVar8 = *(int *)(iVar6 + 0x2c);
    iVar2 = *(int *)(iVar6 + 0x14);
    param_2 = *(int *)(iVar6 + 0x18);
    cVar4 = *(char *)(iVar8 + 4);
    if (cVar4 != '\0') {
      if (*(int *)(param_2 + 0x20) != *(int *)(iVar2 + 0x20)) goto LAB_00079906;
LAB_0007968a:
      if (cVar4 != '\x01') goto LAB_0007968e;
      goto LAB_000796ec;
    }
LAB_00079976:
    if (*(int *)(iVar6 + 0x1c) == 0) {
      return 0;
    }
LAB_0007984a:
    if (((*(int *)(iVar6 + 0xc) == 0) || (*(int *)(iVar2 + 0x128) != 0)) &&
       (*(int *)(iVar7 + 0x4c) == 0)) {
      iVar2 = FUN_0007a260(**(undefined4 **)(iVar7 + 0x20),*(undefined4 *)(param_1 + 0x14),
                           *(undefined4 *)(param_1 + 0x18));
      *(int *)(iVar6 + 0x20) = iVar2;
      if (iVar2 != 0) {
        av_frame_copy_props(iVar2,*(undefined4 *)(iVar6 + 0x14));
        iVar6 = *(int *)(iVar6 + 0x20);
        uVar3 = *(uint *)(iVar6 + 0x88);
        *(undefined4 *)(iVar6 + 0x128) = 0;
        if (*(int *)(iVar6 + 0x8c) != -0x80000000 || uVar3 != 0) {
          *(uint *)(iVar6 + 0x88) = uVar3 * 2;
          *(uint *)(iVar6 + 0x8c) = *(int *)(iVar6 + 0x8c) * 2 + (uint)CARRY4(uVar3,uVar3);
        }
        uVar1 = FUN_00079260(iVar7,0);
        return uVar1;
      }
    }
    else {
      iVar2 = av_frame_clone();
      *(int *)(iVar6 + 0x20) = iVar2;
      if (iVar2 != 0) {
        av_frame_free(iVar6 + 0x1c);
        iVar6 = *(int *)(iVar6 + 0x20);
        uVar3 = *(uint *)(iVar6 + 0x88);
        if (*(int *)(iVar6 + 0x8c) != -0x80000000 || uVar3 != 0) {
          *(uint *)(iVar6 + 0x88) = uVar3 * 2;
          *(uint *)(iVar6 + 0x8c) = *(int *)(iVar6 + 0x8c) * 2 + (uint)CARRY4(uVar3,uVar3);
        }
        uVar1 = FUN_000399b0(**(undefined4 **)(iVar7 + 0x20));
        return uVar1;
      }
    }
    return 0xfffffff4;
  }
  if (cVar4 == '\x01') {
LAB_000796ec:
    iVar2 = *(int *)(iVar6 + 0x1c);
    if (iVar2 != 0) {
      bVar5 = *(byte *)(iVar8 + 4);
      goto LAB_000796f8;
    }
    bVar5 = *(byte *)(iVar8 + 4);
LAB_0007996e:
    iVar2 = *(int *)(iVar6 + 0x14);
joined_r0x000799da:
    if (bVar5 == 0) goto LAB_00079976;
  }
  else {
    if (*(int *)(param_2 + 0x24) != *(int *)(iVar2 + 0x24)) goto LAB_00079896;
    if (cVar4 != '\x02') {
      if (*(int *)(param_2 + 0x28) != *(int *)(iVar2 + 0x28)) goto LAB_00079896;
      if (cVar4 == '\x03') goto LAB_0007968e;
      if (*(int *)(param_2 + 0x2c) != *(int *)(iVar2 + 0x2c)) goto LAB_00079896;
      if (cVar4 == '\x04') goto LAB_0007968e;
      if (*(int *)(param_2 + 0x30) != *(int *)(iVar2 + 0x30)) goto LAB_00079896;
      if (cVar4 == '\x05') goto LAB_0007968e;
      if (*(int *)(param_2 + 0x34) != *(int *)(iVar2 + 0x34)) goto LAB_00079896;
      if (cVar4 == '\x06') goto LAB_0007968e;
      if (*(int *)(param_2 + 0x38) != *(int *)(iVar2 + 0x38)) goto LAB_00079896;
      if (cVar4 == '\a') goto LAB_0007968e;
      if (*(int *)(iVar2 + 0x3c) != *(int *)(param_2 + 0x3c)) goto LAB_00079896;
      goto LAB_0007968a;
    }
LAB_0007968e:
    if ((*(int *)(param_2 + 0x24) == *(int *)(iVar2 + 0x24)) &&
       ((cVar4 == '\x02' ||
        ((*(int *)(param_2 + 0x28) == *(int *)(iVar2 + 0x28) &&
         ((cVar4 == '\x03' ||
          ((*(int *)(param_2 + 0x2c) == *(int *)(iVar2 + 0x2c) &&
           ((cVar4 == '\x04' ||
            ((*(int *)(param_2 + 0x30) == *(int *)(iVar2 + 0x30) &&
             ((cVar4 == '\x05' ||
              ((*(int *)(param_2 + 0x34) == *(int *)(iVar2 + 0x34) &&
               ((cVar4 == '\x06' ||
                ((*(int *)(param_2 + 0x38) == *(int *)(iVar2 + 0x38) &&
                 ((cVar4 == '\a' || (*(int *)(param_2 + 0x3c) == *(int *)(iVar2 + 0x3c))))))))))))))
            ))))))))))) goto LAB_000796ec;
LAB_00079906:
    local_1c = FUN_0007a0f4(param_1,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48));
    if (local_1c == 0) {
      param_2 = *(int *)(iVar6 + 0x18);
      iVar8 = *(int *)(iVar6 + 0x2c);
      bVar5 = *(byte *)(iVar8 + 4);
    }
    else {
      av_frame_copy_props(local_1c,iVar2);
      av_image_copy(local_1c,local_1c + 0x20,iVar2,iVar2 + 0x20,*(undefined4 *)(local_1c + 0x50),
                    *(undefined4 *)(local_1c + 0x44),*(undefined4 *)(local_1c + 0x48));
      av_frame_unref(iVar2);
      av_frame_move_ref(iVar2,local_1c);
      av_frame_free(&local_1c);
      iVar8 = *(int *)(iVar6 + 0x2c);
      param_2 = *(int *)(iVar6 + 0x18);
      bVar5 = *(byte *)(iVar8 + 4);
    }
    iVar2 = *(int *)(iVar6 + 0x1c);
    if (iVar2 == 0) goto LAB_0007996e;
    if (bVar5 == 0) goto LAB_00079964;
LAB_000796f8:
    if ((*(int *)(param_2 + 0x20) != *(int *)(iVar2 + 0x20)) ||
       ((1 < bVar5 &&
        ((*(int *)(param_2 + 0x24) != *(int *)(iVar2 + 0x24) ||
         ((bVar5 != 2 &&
          ((*(int *)(param_2 + 0x28) != *(int *)(iVar2 + 0x28) ||
           ((bVar5 != 3 &&
            ((*(int *)(param_2 + 0x2c) != *(int *)(iVar2 + 0x2c) ||
             ((bVar5 != 4 &&
              ((*(int *)(param_2 + 0x30) != *(int *)(iVar2 + 0x30) ||
               ((bVar5 != 5 &&
                ((*(int *)(param_2 + 0x34) != *(int *)(iVar2 + 0x34) ||
                 ((bVar5 != 6 &&
                  ((*(int *)(param_2 + 0x38) != *(int *)(iVar2 + 0x38) ||
                   ((bVar5 != 7 && (*(int *)(param_2 + 0x3c) != *(int *)(iVar2 + 0x3c)))))))))))))))
             )))))))))))))) {
      local_1c = FUN_0007a0f4(param_1,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0x48));
      if (local_1c != 0) {
        av_frame_copy_props(local_1c,iVar2);
        av_image_copy(local_1c,local_1c + 0x20,iVar2,iVar2 + 0x20,*(undefined4 *)(local_1c + 0x50),
                      *(undefined4 *)(local_1c + 0x44),*(undefined4 *)(local_1c + 0x48));
        av_frame_unref(iVar2);
        av_frame_move_ref(iVar2,local_1c);
        av_frame_free(&local_1c);
      }
      param_2 = *(int *)(iVar6 + 0x18);
      iVar2 = *(int *)(iVar6 + 0x14);
      bVar5 = *(byte *)(*(int *)(iVar6 + 0x2c) + 4);
      goto joined_r0x000799da;
    }
    bVar5 = *(byte *)(iVar8 + 4);
    iVar2 = *(int *)(iVar6 + 0x14);
  }
  if ((*(int *)(iVar2 + 0x20) == *(int *)(param_2 + 0x20)) &&
     ((bVar5 < 2 ||
      ((*(int *)(iVar2 + 0x24) == *(int *)(param_2 + 0x24) &&
       ((bVar5 == 2 ||
        ((*(int *)(iVar2 + 0x28) == *(int *)(param_2 + 0x28) &&
         ((bVar5 == 3 ||
          ((*(int *)(iVar2 + 0x2c) == *(int *)(param_2 + 0x2c) &&
           ((bVar5 == 4 ||
            ((*(int *)(param_2 + 0x30) == *(int *)(iVar2 + 0x30) &&
             ((bVar5 == 5 ||
              ((*(int *)(param_2 + 0x34) == *(int *)(iVar2 + 0x34) &&
               ((bVar5 == 6 ||
                ((*(int *)(iVar2 + 0x38) == *(int *)(param_2 + 0x38) &&
                 ((bVar5 == 7 || (*(int *)(param_2 + 0x3c) == *(int *)(iVar2 + 0x3c)))))))))))))))))
          )))))))))))) {
    iVar8 = *(int *)(iVar6 + 0x1c);
    if (iVar8 == 0) {
      return 0;
    }
    if ((*(int *)(param_2 + 0x20) == *(int *)(iVar8 + 0x20)) &&
       ((bVar5 < 2 ||
        ((*(int *)(iVar8 + 0x24) == *(int *)(param_2 + 0x24) &&
         ((bVar5 == 2 ||
          ((*(int *)(iVar8 + 0x28) == *(int *)(param_2 + 0x28) &&
           ((bVar5 == 3 ||
            ((*(int *)(iVar8 + 0x2c) == *(int *)(param_2 + 0x2c) &&
             ((bVar5 == 4 ||
              ((*(int *)(iVar8 + 0x30) == *(int *)(param_2 + 0x30) &&
               ((bVar5 == 5 ||
                ((*(int *)(iVar8 + 0x34) == *(int *)(param_2 + 0x34) &&
                 ((bVar5 == 6 ||
                  ((*(int *)(iVar8 + 0x38) == *(int *)(param_2 + 0x38) &&
                   ((bVar5 == 7 || (*(int *)(param_2 + 0x3c) == *(int *)(iVar8 + 0x3c)))))))))))))))
             )))))))))))))) goto LAB_0007984a;
  }
  av_log(iVar7,0x10,"Failed to reallocate frame\n");
  return 0xffffffff;
}
