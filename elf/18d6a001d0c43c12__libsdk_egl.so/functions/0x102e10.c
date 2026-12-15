// 功能：功能未能确认；可见对 eglGetDisplay、fwrite 的调用。
// rea decompile_all
// name: texture_main
// address: 0x102e10
// body: available
// range: 0x102e10-0x1039c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f532cc0b4063baccb524e2c459074f5b0959ee9d7b6020bd932cf96f6a98cd10
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t texture_main(void *param)

{
  FILE *pFVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  EGLSyncKHR pvVar6;
  void *param_local;
  int32_t idx;
  GLint height;
  GLint width;
  GLint ret;
  EGLint num_config;
  EGLConfig config;
  EGLint egl_minor;
  EGLint egl_major;
  char *log;
  char *log_1;
  char *log_2;
  int32_t res;
  GLenum erro_status;
  GLuint program;
  GLuint fragment_shader;
  GLuint vertex_shader;
  EGLContext context;
  uint32_t i;
  
  glScreenW = *(int32_t *)param;
  glScreenH = *(int32_t *)((long)param + 4);
  glDmaFdW = *(int *)((long)param + 8);
  glDmaFdH = *(int *)((long)param + 0xc);
  printf("texture_main dmaW=%d,dmaH=%d\n",glDmaFdW,glDmaFdH);
  egl_display = (EGLDisplay)eglGetDisplay(0);
  if (egl_display == (EGLDisplay)0x0) {
    fwrite("Error: No display found!\n",1,0x19,_stderr);
  }
  else {
    iVar3 = eglInitialize(egl_display,&egl_major,&egl_minor);
    if (iVar3 == 0) {
      fwrite("Error: eglInitialise failed!\n",1,0x1d,_stderr);
    }
    pcVar5 = (char *)eglQueryString(egl_display,0x3054);
    printf("EGL Version: \"%s\"\n",pcVar5);
    pcVar5 = (char *)eglQueryString(egl_display,0x3053);
    printf("EGL Vendor: \"%s\"\n",pcVar5);
    pcVar5 = (char *)eglQueryString(egl_display,0x3055);
    printf("EGL Extensions: \"%s\"\n",pcVar5);
    eglChooseConfig(egl_display,config_attribute_list,&config,1,&num_config);
    context = (EGLContext)eglCreateContext(egl_display,config,0,context_attribute_list);
    pFVar1 = _stderr;
    if (context == (EGLContext)0x0) {
      uVar4 = eglGetError();
      fprintf(pFVar1,"Error: eglCreateContext failed: 0x%08X\n",uVar4);
    }
    else {
      native_window.width = (ushort)glScreenW;
      native_window.height = (ushort)glScreenH;
      egl_surface = (EGLSurface)
                    eglCreateWindowSurface(egl_display,config,&native_window,window_attribute_list);
      pFVar1 = _stderr;
      if (egl_surface == (EGLSurface)0x0) {
        uVar4 = eglGetError();
        fprintf(pFVar1,"Error: eglCreateWindowSurface failed: 0x%08X\n",uVar4);
      }
      else {
        iVar3 = eglQuerySurface(egl_display,egl_surface,0x3057,&width);
        if ((iVar3 == 0) ||
           (iVar3 = eglQuerySurface(egl_display,egl_surface,0x3056,&height), iVar3 == 0)) {
          pFVar1 = _stderr;
          uVar4 = eglGetError();
          fprintf(pFVar1,"Error: eglQuerySurface failed: 0x%08X\n",uVar4);
        }
        else {
          printf("Surface size: %dx%d\n",width,height);
          iVar3 = eglMakeCurrent(egl_display,egl_surface,egl_surface,context);
          pFVar1 = _stderr;
          if (iVar3 == 0) {
            uVar4 = eglGetError();
            fprintf(pFVar1,"Error: eglMakeCurrent() failed: 0x%08X\n",uVar4);
          }
          else {
            vertex_shader = glCreateShader(0x8b31);
            pFVar1 = _stderr;
            if (vertex_shader == 0) {
              uVar4 = glGetError();
              fprintf(pFVar1,"Error: glCreateShader(GL_VERTEX_SHADER) failed: 0x%08X\n",uVar4);
            }
            else {
              glShaderSource(vertex_shader,1,&vertex_shader_source,0);
              glCompileShader(vertex_shader);
              glGetShaderiv(vertex_shader,0x8b81,&ret);
              if (ret == 0) {
                fwrite("Error: vertex shader compilation failed!\n",1,0x29,_stderr);
                glGetShaderiv(vertex_shader,0x8b84,&ret);
                if (1 < ret) {
                  log = malloc((long)ret);
                  glGetShaderInfoLog(vertex_shader,ret,0,log);
                  fputs(log,_stderr);
                  free(log);
                }
                glDeleteShader(vertex_shader);
              }
              else {
                fragment_shader = glCreateShader(0x8b30);
                pFVar1 = _stderr;
                if (fragment_shader == 0) {
                  uVar4 = glGetError();
                  fprintf(pFVar1,"Error: glCreateShader(GL_FRAGMENT_SHADER) failed: 0x%08X\n",uVar4)
                  ;
                }
                else {
                  glShaderSource(fragment_shader,1,&fragment_shader_source,0);
                  glCompileShader(fragment_shader);
                  glGetShaderiv(fragment_shader,0x8b81,&ret);
                  if (ret == 0) {
                    fwrite("Error: fragment shader compilation failed!\n",1,0x2b,_stderr);
                    glGetShaderiv(fragment_shader,0x8b84,&ret);
                    if (1 < ret) {
                      log_1 = malloc((long)ret);
                      glGetShaderInfoLog(fragment_shader,ret,0,log_1);
                      fputs(log_1,_stderr);
                      free(log_1);
                    }
                    glDeleteShader(fragment_shader);
                  }
                  else {
                    program = glCreateProgram();
                    if (program == 0) {
                      fwrite("Error: failed to create program!\n",1,0x21,_stderr);
                    }
                    else {
                      glAttachShader(program,vertex_shader);
                      glAttachShader(program,fragment_shader);
                      glBindAttribLocation(program,0,"aPosition");
                      glBindAttribLocation(program,1,"TexCoords");
                      glLinkProgram(program);
                      glGetProgramiv(program,0x8b82,&ret);
                      if (ret != 0) {
                        glUseProgram(program);
                        erro_status = glGetError();
                        if (erro_status != 0) {
                          printf("Error: 6666 failed: 0x%08X\n",erro_status);
                        }
                        gYuvTexSamplerHandle = glGetUniformLocation(program,"yuvTexSampler");
                        glUniform1i(gYuvTexSamplerHandle,0);
                        erro_status = glGetError();
                        if (erro_status != 0) {
                          printf("Error: 88 failed: 0x%08X\n",erro_status);
                        }
                        glClearColor(0x3e4ccccd,0x3e4ccccd,0x3e4ccccd,0x3f800000);
                        glVertexAttribPointer(0,3,0x1406,0,0,vVertices);
                        glEnableVertexAttribArray(0);
                        glVertexAttribPointer(1,2,0x1406,0,0,vTextcoords);
                        glEnableVertexAttribArray(1);
                        erro_status = glGetError();
                        if (erro_status != 0) {
                          printf("Error:77 failed: 0x%08X\n",erro_status);
                        }
                        setupTexture(egl_display,context);
                        glGenTextures(1,&s_yuvTex);
                        for (i = 0; i < 0x14; i = i + 1) {
                          g_eglimg_dmafd_array[i].dmafd = -1;
                          g_eglimg_dmafd_array[i].eglimg = (EGLImageKHR)0xffffffffffffffff;
                          g_eglimg_dmafd_array[i].sync = (EGLSyncKHR)0xffffffffffffffff;
                        }
                        res = sem_init((sem_t *)&sem_frame,0,0);
                        if (res != 0) {
                          perror("Semaphore initialization failed");
                        }
                        sem_frame_init = 1;
                        do {
                          do {
                            while( true ) {
                              sem_wait((sem_t *)&sem_frame);
                              pthread_mutex_lock((pthread_mutex_t *)&g_dmafd_mutex);
                              gettimeofday((timeval *)&gRunTimeEnd,(__timezone_ptr_t)0x0);
                              gtime2 = gRunTimeEnd.tv_sec * 1000000 + gRunTimeEnd.tv_usec;
                              gtime3 = gtime2 - gtime1;
                              gtime1 = gtime2;
                              search_sync(camera_dmafd,&idx);
                              if (g_eglimg_dmafd_array[idx].sync == (EGLSyncKHR)0x0) break;
                              printf("fd(%d)\'s sync is not release,drop it\n",camera_dmafd);
                              pthread_mutex_unlock((pthread_mutex_t *)&g_dmafd_mutex);
                            }
                            ret = DmafdConnect(camera_dmafd);
                          } while (ret < 0);
                          glDrawArrays(5,0,4);
                          iVar2 = idx;
                          pvVar6 = (EGLSyncKHR)eglCreateSyncKHR(egl_display,0x30f9,0);
                          g_eglimg_dmafd_array[iVar2].sync = pvVar6;
                          if (g_eglimg_dmafd_array[idx].sync == (EGLSyncKHR)0x0) {
                            puts("gpu create sync error");
                          }
                          eglSwapBuffers(egl_display,egl_surface);
                          pthread_mutex_unlock((pthread_mutex_t *)&g_dmafd_mutex);
                        } while( true );
                      }
                      fwrite("Error: program linking failed!\n",1,0x1f,_stderr);
                      glGetProgramiv(program,0x8b84,&ret);
                      if (1 < ret) {
                        log_2 = malloc((long)ret);
                        glGetProgramInfoLog(program,ret,0,log_2);
                        fputs(log_2,_stderr);
                        free(log_2);
                      }
                      glDeleteShader(program);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return -1;
}

